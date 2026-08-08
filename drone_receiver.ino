// Define pins for receiver channels
const int channel1Pin = 2;  // Channel 1 connected to digital pin 2
const int channel2Pin = 3;  // Channel 2 connected to digital pin 3
// Add more channels if needed

void setup() {
  // Initialize serial communication at 9600 bits per second
  Serial.begin(9600);

  // Set the channel pins as input
  pinMode(channel1Pin, INPUT);
  pinMode(channel2Pin, INPUT);
  // Set more channels as input if needed
}

void loop() {
  // Read pulse width from channel 1 (in microseconds)
  int channel1Value = pulseIn(channel1Pin, HIGH);
  
  // Read pulse width from channel 2 (in microseconds)
  int channel2Value = pulseIn(channel2Pin, HIGH);

  // Print the values to the Serial Monitor
  Serial.print("Channel 1: ");
  Serial.print(channel1Value);
  Serial.print(" us | Channel 2: ");
  Serial.print(channel2Value);
  Serial.println(" us");
  

  // Delay for stability (optional)
  delay(100);
}

if ()

