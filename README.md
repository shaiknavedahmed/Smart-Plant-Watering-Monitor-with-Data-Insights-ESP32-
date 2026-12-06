# 🌱 Smart Plant Watering Monitor with Data Insights (ESP32)

## 📌 Overview
An IoT-based project built on an **ESP32** that monitors soil moisture and
light intensity, makes automatic watering decisions, and generates simple
data insights (minimum, maximum and average soil moisture). The project is
simulated in **Wokwi**.

Developed for the course: **Data Insights Using IoT**.

## 🎯 Objectives
- Monitor soil moisture and light intensity in real time.
- Classify soil as Dry / Normal / Wet and light as Low / Good / High.
- Automatically switch ON a pump (LED) when the soil is dry.
- Analyse the collected data using Min, Max and Average values.

## 🧰 Components
| Component | Purpose |
|---|---|
| ESP32 DevKit | Main controller |
| Potentiometer | Simulates the soil moisture sensor |
| LDR module | Measures light intensity |
| LED + 220Ω resistor | Simulates the water pump |

## 🔌 Pin Connections
| Component | Pin | ESP32 |
|---|---|---|
| Soil sensor | VCC | 3V3 |
| Soil sensor | SIG | GPIO 34 |
| Soil sensor | GND | GND |
| LDR module | VCC | 3V3 |
| LDR module | AO | GPIO 35 |
| LDR module | GND | GND |
| Pump LED | Anode (via 220Ω) | GPIO 2 |
| Pump LED | Cathode | GND |

## ⚙️ Working
1. The ESP32 reads analog values from the soil and light sensors.
2. Values are converted to percentages (0-100%).
3. Soil below 30% = **DRY**, so the pump LED turns ON.
4. Soil 30-70% = **NORMAL** and above 70% = **WET**, so the pump is OFF.
5. Light below 30% = **LOW**, 30-70% = **GOOD**, above 70% = **HIGH**.
6. The system keeps the reading count, minimum, maximum and average soil
   moisture, and prints them in the Serial Monitor every 2 seconds.

## 📊 Data Insights
| Insight | Meaning |
|---|---|
| Readings taken | Total number of samples |
| Soil Min | Driest value recorded |
| Soil Max | Wettest value recorded |
| Soil Average | Overall moisture trend |

## ▶️ How to Run
1. Open the project in Wokwi.
2. Click the green **Play** button.
3. Rotate the potentiometer to change soil moisture.
4. Change the LDR light level to change light intensity.
5. Watch the LED and the Serial Monitor output.

## ✅ Sample Output
===== PLANT MONITOR =====
Soil Moisture: 85% -> WET
Light: 65% -> GOOD
--- Data Insights ---
Readings taken: 12
Soil Min: 0%
Soil Max: 85%
Soil Average: 31%


## 📈 Result
The simulation shows correct sensor readings, automatic pump control and
live statistics in the Serial Monitor.

## 🚀 Future Scope
- Add a DHT22 sensor for temperature and humidity.
- Add an OLED display for on-device readings.
- Upload data to the cloud (ThingSpeak) for dashboards.
- Use a real capacitive soil moisture sensor and a relay-driven pump.

## 👤 Author
Naved Ahmed Shaik
2303A54053