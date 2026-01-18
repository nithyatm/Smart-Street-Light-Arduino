// Smart Street Light System using Arduino
// PIR Motion Sensor + PWM LED Control

int pirPin = 2;     // PIR sensor output pin
int ledPin = 9;     // LED connected to PWM pin

int motionState = 0;

void setup() {
  pinMode(pirPin, INPUT);
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  motionState = digitalRead(pirPin);

  if (motionState == HIGH) {
    // Motion detected → Bright light
    analogWrite(ledPin, 255);   // Full brightness
    Serial.println("Motion detected - Light ON (Bright)");
    delay(2000);                // Keep light ON for 2 seconds
  } 
  else {
    // No motion → Dim light
    analogWrite(ledPin, 50);    // Dim light (energy saving)
    Serial.println("No motion - Light DIM");
    delay(500);
  }
}
