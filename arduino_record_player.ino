// Arduino sketch for Record Player controller
// Pot 1 (A0): Direction — left = reverse, center/right = forward
// Pot 2 (A1): Speed — left = slow, center = 1x, right = fast

void setup() {
  Serial.begin(9600); // must match serialOptions in p5.js sketch
}

void loop() {
  int directionVal = analogRead(A0); // 0–1023
  int speedVal     = analogRead(A1); // 0–1023

  Serial.print(directionVal);
  Serial.print(",");
  Serial.println(speedVal);

  delay(50); // ~20 updates per second
}
