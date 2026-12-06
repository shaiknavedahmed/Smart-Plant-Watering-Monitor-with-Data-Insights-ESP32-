// Smart Plant Watering Monitor with Data Insights (ESP32)

#define SOIL_PIN 34
#define LIGHT_PIN 35
#define PUMP_LED 2

int soilMin = 100, soilMax = 0;
long soilSum = 0;
int count = 0;

void setup() {
  Serial.begin(115200);
  pinMode(PUMP_LED, OUTPUT);
  Serial.println("Smart Plant Watering Monitor Started!");
}

void loop() {
  int soil = constrain(map(analogRead(SOIL_PIN), 0, 4095, 0, 100), 0, 100);
  int light = constrain(map(analogRead(LIGHT_PIN), 0, 4095, 0, 100), 0, 100);

  // Watering decision
  String soilStatus;
  if (soil < 30) {
    soilStatus = "DRY - Pump ON";
    digitalWrite(PUMP_LED, HIGH);
  } else if (soil < 70) {
    soilStatus = "NORMAL";
    digitalWrite(PUMP_LED, LOW);
  } else {
    soilStatus = "WET";
    digitalWrite(PUMP_LED, LOW);
  }

  String lightStatus = (light < 30) ? "LOW" : (light < 70) ? "GOOD" : "HIGH";

  // Data insights
  count++;
  soilSum += soil;
  if (soil < soilMin) soilMin = soil;
  if (soil > soilMax) soilMax = soil;

  Serial.println("\n===== PLANT MONITOR =====");
  Serial.print("Soil Moisture: "); Serial.print(soil); Serial.print("% -> "); Serial.println(soilStatus);
  Serial.print("Light: "); Serial.print(light); Serial.print("% -> "); Serial.println(lightStatus);
  Serial.println("--- Data Insights ---");
  Serial.print("Readings taken: "); Serial.println(count);
  Serial.print("Soil Min: "); Serial.print(soilMin); Serial.println("%");
  Serial.print("Soil Max: "); Serial.print(soilMax); Serial.println("%");
  Serial.print("Soil Average: "); Serial.print(soilSum / count); Serial.println("%");

  delay(2000);
}