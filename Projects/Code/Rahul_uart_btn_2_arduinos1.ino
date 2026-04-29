// Arduino #1: UART Sender
void setup() {
  Serial.begin(9600); // Initialize UART at 9600 baud
}

void loop() {
  Serial.println("Hello from Arduino 1"); // Send message
  delay(1000); // Wait 1 second
}