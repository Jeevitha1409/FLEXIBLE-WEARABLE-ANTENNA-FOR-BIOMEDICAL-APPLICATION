// For Arduino with pulse sensor + Bluetooth module
const int pulsePin = A0; // Pulse sensor connected to A0

void setup() {
  Serial.begin(9600);     // Serial communication to Bluetooth module
  pinMode(pulsePin, INPUT);
  Serial.println("Starting Biomedical Data Transmission...");
}

void loop() {
  int pulseValue = analogRead(pulsePin); // Read pulse data
  float voltage = pulseValue * (5.0 / 1023.0); // Convert to voltage

  // Simulate heart rate data (in real case, use pulse libraries)
  Serial.print("Heart Rate Voltage: ");
  Serial.println(voltage);

  delay(1000); // Delay for readability
}
