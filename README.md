📡 ESP32 + DHT11 → ThingSpeak IoT Project

Real-time temperature & humidity monitoring using ESP32 and ThingSpeak.

⭐ Overview

This project uses an ESP32 DevKit and DHT11 sensor to read temperature and humidity, then sends the data to ThingSpeak Cloud every 20 seconds using HTTP GET requests.

You get:

-Live IoT dashboard
-Temperature graph
-Humidity graph
-Auto-refreshing cloud data

⭐ Hardware Used

-ESP32 DevKit V1

-DHT11 Sensor Module (3-pin version with LED)

-3x Female–Female Jumper Wires

-USB Cable for ESP32

-Laptop for coding

-WiFi network

⭐ Wiring Diagram (Text Version)

           +------------------------+
           |      ESP32 DevKit     |
           |                        |
           |   3V3  ---- purple ---- VCC (DHT11)
           |                        |
           |   GND  ---- grey   ---- GND (DHT11)
           |                        |
           |   GPIO4 ---- white  ---- DATA (DHT11)
           |                        |
           +------------------------+

  DHT11 Sensor Module Pins:
      [ VCC ]  [ DATA ]  [ GND ]
         |        |         |
       3.3V     GPIO4      GND


⭐ Documentation
Additional notes inside `/docs/project_report.md`.

⭐ Software Setup

-Arduino IDE installed

-ESP32 Board Package installed

-Libraries installed:

-DHT Sensor Library (Adafruit)

-Adafruit Unified Sensor

-ThingSpeak account created

-ThingSpeak channel created

-Field 1 = Temperature

-Field 2 = Humidity

-Write API Key obtained

⭐ Code Location
Arduino code is inside `/code/ESP32_DHT11_ThingSpeak.ino`.

⭐ Cloud Output

 images at: 
 ![Temperature Graph](images/thingspeak_graph_temp.png)
![Humidity Graph](images/thingspeak_graph_humidity.png)

⭐ Applications

-Smart Home IoT

-Weather Monitoring

-School/College IoT Projects

-Real-time environmental tracking

⭐ Author

Manasvi
Ace Engineering College | IoT Beginner → Practicing Real Projects
