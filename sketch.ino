const int TRIG_PIN = 5;
const int ECHO_PIN = 18;
const int LED_PIN = 2;
const float LIMIT_CM = 30.0;

void setup() {
  Serial.begin(115200);
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  long duration = pulseIn(ECHO_PIN, HIGH, 30000);
  float distance = duration * 0.0343 / 2;
  bool near = duration > 0 && distance < LIMIT_CM;

  digitalWrite(LED_PIN, near ? HIGH : LOW);
  Serial.printf("Distance: %.1f cm | LED: %s\n", distance, near ? "ON" : "OFF");
  delay(500);
}