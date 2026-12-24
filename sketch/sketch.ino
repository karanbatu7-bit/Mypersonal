// ESP32 Blink
#define LED_BUILTIN 2
void setup() {
  Serial.begin(115200);
  pinMode(LED_BUILTIN, OUTPUT);
  Serial.println("ESP32 Ready!");
}
void loop() {
  digitalWrite(LED_BUILTIN, HIGH); delay(5000);
  digitalWrite(LED_BUILTIN, LOW);  delay(500);
  Serial.println("tick");
}