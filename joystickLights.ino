// Analog pins for joystick
const int VRx = A0;
const int VRy = A1;

// LED pins
const int ledUp = 2;
const int ledDown = 3;
const int ledLeft = 4;
const int ledRight = 5;

void setup() {
  pinMode(ledUp, OUTPUT);
  pinMode(ledDown, OUTPUT);
  pinMode(ledLeft, OUTPUT);
  pinMode(ledRight, OUTPUT);

  Serial.begin(9600); // Optional for debugging
}

void loop() {
  int xVal = analogRead(VRx); // X-axis
  int yVal = analogRead(VRy); // Y-axis

  // Reset all LEDs
  digitalWrite(ledUp, LOW);
  digitalWrite(ledDown, LOW);
  digitalWrite(ledLeft, LOW);
  digitalWrite(ledRight, LOW);

  // Center is around 512; use threshold to detect direction
  int threshold = 200;

  if (xVal < 512 - threshold) {
    digitalWrite(ledLeft, HIGH);
  } else if (xVal > 512 + threshold) {
    digitalWrite(ledRight, HIGH);
  } else if (yVal < 512 - threshold) {
    digitalWrite(ledUp, HIGH);
  } else if (yVal > 512 + threshold) {
    digitalWrite(ledDown, HIGH);
  }

  delay(100); // Small delay to prevent flickering
}
