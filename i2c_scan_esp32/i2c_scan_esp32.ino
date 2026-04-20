#include <Wire.h>

/**
Wiring then becomes:

VL53L0X	ESP32
SDA	GPIO 22
SCL	GPIO 19
*/
void setup() {
  Serial.begin(115200);
  Wire.begin(22, 19);
  Serial.println("Scanning...");
}

void loop() {
  for (byte addr = 1; addr < 127; addr++) {
    Wire.beginTransmission(addr);
    if (Wire.endTransmission() == 0) {
      Serial.print("Found I2C device at 0x");
      Serial.println(addr, HEX);
    }
  }
  delay(5000);
}
