void setup()
{

  //Controlls gate Q1, HIGH power stops flow
  pinMode(3, OUTPUT);
        //Controlls gate Q3, HIGH power stops flow
        pinMode(12, OUTPUT);  
  
  //Controlls gate Q2, LOW power stops flow
  pinMode(11, OUTPUT);
        //Controlls gate Q4, LOW power stops flow 
        pinMode(2, OUTPUT);
}

void loop()
{
  // Power sent so motor turns left
  digitalWrite(3, LOW);
  digitalWrite(12, HIGH);
  digitalWrite(11, LOW);
  digitalWrite(2, HIGH);
  delay(5000);


  // Power sent so motor stops
  digitalWrite(3, HIGH);
  digitalWrite(12, HIGH);
  digitalWrite(11, LOW);
  digitalWrite(2, LOW);
  delay(5000);


  // Power sent so motor turns right
  digitalWrite(3, HIGH);
  digitalWrite(12, LOW);
  digitalWrite(11, HIGH);
  digitalWrite(2, LOW);
  delay(5000);


  // Power sent so motor stops
  digitalWrite(3, HIGH);
  digitalWrite(12, HIGH);
  digitalWrite(11, LOW);
  digitalWrite(2, LOW);
  delay(5000);

}