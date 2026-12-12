#define pinPhotoresistance   0           	// Pin pour la photoresistance.

void setup()
{
	Serial.println(F("************"));
	Serial.println(F("Arduino Nano"));
	Serial.println(F("************"));

	Serial.println(F(""));
	Serial.println(F("\nInitialisation..."));

	Serial.println(F(""));
}

//*****************************************************************************************//
//                                      MAIN LOOP
//*****************************************************************************************//
void loop()
{
	// Lecture de la luminosité toutes les 5 secondes
	ReadLuminosity();
	delay(5000);
}

int ReadLuminosity()
{
	int ii_photocellReading = analogRead(pinPhotoresistance);
	Serial.print("Analog reading = ");
	Serial.print(ii_photocellReading); 

	if (ii_photocellReading < 10) 
	{
		Serial.println(" - Noir");
	} 
	else if (ii_photocellReading < 100) 
	{
		Serial.println(" - Pénombre");
	} 
	else if (ii_photocellReading < 200) 
	{
		Serial.println(" - Sombre");
	} 
	else if (ii_photocellReading < 500) 
	{
		Serial.println(" - Lumiere");
	} 
	else if (ii_photocellReading < 800) 
	{
		Serial.println(" - Lumineux");
	} 
	else 
	{
		Serial.println(" - Tres lumineux");
	}
}
