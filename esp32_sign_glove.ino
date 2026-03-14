/*
  AI Smart Sign Language Glove
  ESP32 Gesture Detection Example
  Sensors: 5 Flex Sensors
*/

int thumb = 34;
int indexFinger = 35;
int middleFinger = 32;
int ringFinger = 33;
int littleFinger = 25;

// Threshold values for finger bending
int bendThreshold = 2000;

void setup() {

  Serial.begin(115200);

  pinMode(thumb, INPUT);
  pinMode(indexFinger, INPUT);
  pinMode(middleFinger, INPUT);
  pinMode(ringFinger, INPUT);
  pinMode(littleFinger, INPUT);

  Serial.println("Smart Sign Language Glove Started");
}

void loop() {

  // Read sensor values
  int thumbValue = analogRead(thumb);
  int indexValue = analogRead(indexFinger);
  int middleValue = analogRead(middleFinger);
  int ringValue = analogRead(ringFinger);
  int littleValue = analogRead(littleFinger);

  // Print sensor values
  Serial.print("Thumb: ");
  Serial.print(thumbValue);

  Serial.print(" | Index: ");
  Serial.print(indexValue);

  Serial.print(" | Middle: ");
  Serial.print(middleValue);

  Serial.print(" | Ring: ");
  Serial.print(ringValue);

  Serial.print(" | Little: ");
  Serial.println(littleValue);

  // Gesture detection logic

  if (thumbValue > bendThreshold &&
      indexValue < bendThreshold &&
      middleValue < bendThreshold &&
      ringValue < bendThreshold &&
      littleValue < bendThreshold) {

      Serial.println("Gesture Detected: HELLO");
  }

  else if (indexValue > bendThreshold &&
           middleValue > bendThreshold) {

      Serial.println("Gesture Detected: HELP");
  }

  else if (thumbValue > bendThreshold &&
           indexValue > bendThreshold &&
           middleValue > bendThreshold &&
           ringValue > bendThreshold &&
           littleValue > bendThreshold) {

      Serial.println("Gesture Detected: THANK YOU");
  }

  else {
      Serial.println("No Gesture Detected");
  }

  delay(800);
}
