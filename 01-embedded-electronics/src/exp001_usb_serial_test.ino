void setup() {
  Serial.begin(115200);
  delay(2000);
  Serial.println("ESP32-S3 connected!");

  Serial.print("Flash size: ");
  Serial.println(ESP.getFlashChipSize());

  Serial.print("PSRAM size: ");
  Serial.println(ESP.getPsramSize());

}

void loop() {
  Serial.println("Hello from ESP32-S3!");
  delay(1000);

}
