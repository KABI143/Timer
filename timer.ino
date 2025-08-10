#define RELAY_PIN 5  

unsigned long onTime = 5 * 60 * 1000;   // 5 minutes
unsigned long offTime = 10 * 60 * 1000; // 10 minutes

void setup() {
  pinMode(RELAY_PIN, OUTPUT);
  digitalWrite(RELAY_PIN, HIGH); 

void loop() {
  // Relay ONk
  digitalWrite(RELAY_PIN, LOW);  
  delay(onTime);

  // Relay OFF
  digitalWrite(RELAY_PIN, HIGH); 
  delay(offTime);
}
