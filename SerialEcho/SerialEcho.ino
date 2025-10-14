String input = "";

void setup() {
  Serial.begin(9600);
  while (!Serial) {
    ;
  }
  Serial.println("Ready");
}

void loop() {
  while (Serial.available() > 0) {
    //Reads input
    char c = Serial.read();
    //If it is end of the string, it will echo, else adds to string
    if(c == '\n') {
      Serial.print("You sent: ");
      Serial.println(input);
      input = "";
    } else {
      input += c;
    }
  }
}
