#include "WiFi.h"
#include "HTTPClient.h"
#include "DHT.h"

#define DHTPIN 4
#define DHTTYPE DHT11
DHT dht(DHTPIN, DHTTYPE);

const char* ssid = "YOUR_WIFI_NAME";
const char* password = "YOUR_WIFI_PASSWORD";

String apiKey = "YOUR_API_KEY";
const char* server = "api.thingspeak.com";

void setup() {
  Serial.begin(115200);
  dht.begin();
  WiFi.begin(ssid, password);
  while (WiFi.status() != WL_CONNECTED) { delay(500); }
}

void loop() {
  float h = dht.readHumidity();
  float t = dht.readTemperature();
  if (!isnan(h) && !isnan(t)) {
    WiFiClient client;
    String url = "/update?api_key=" + apiKey + "&field1=" + String(t) + "&field2=" + String(h);
    if (client.connect(server, 80)) {
      client.print(String("GET ") + url + " HTTP/1.1\r\nHost: " + server + "\r\nConnection: close\r\n\r\n");
    }
  }
  delay(20000);
}
