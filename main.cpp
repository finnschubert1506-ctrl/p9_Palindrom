// ******************************************************************************************
// * p9_Palindrom
// *
// * Autor: Finn Schubert
// * Datei: main.cpp
// * Datum: 24.11.2026
// * Erstellen Sie ein Programm p9, welches überprüft, ob es sich bei einem eingegebenen String um ein Palindrom handelt. Ein Palindrom ist ein Text, 
// * der spiegelsymmetrisch ist – also vorwärts sowie rückwärts gleich aussieht (z.B. ANNA, OTTO oder LAGERREGAL).
// * Gestalten Sie Ihr Programm so, dass der Nutzer ein Wort von der Tastatur einlesen lassen kann, dieses dann umgedreht wird(erstes Zeichen steht an letzter Stelle, 
// * zweites Zeichen an vorletzter Stelle usw.) und in umgedrehter Form zwecks Kontrolle auf dem Bildschirm ausgegeben wird.Zusätzlich soll das Programm selbstständig überprüfen,
// * ob es sich um ein Palindrom handelt oder nicht(es soll eine Meldung erfolgen „Palindrom“ oder „kein Palindrom“).
// * Lagern Sie in mindestens zwei eigene Funktionen aus.Eine Funktion behandelt das Umdrehen des string und eine zweite behandelt die Prüfung auf ein Palindrom.
// * Verwenden Sie zur Vereinfachung entweder nur die Klein - oder nur die Großschreibung.
// * Aus der string.h dürfen nur die Funktionen strlen() und strcpy() genutzt werden!
// * Das Programm soll wiederum mehrfach – ohne Neustart – zu durchlaufen sein.
// *  
// *******************************************************************************************

#include "fhswf_service.h"
#include <string.h>
int main() 
{
	// Variablen deklarieren
	char eingabe[100], umgedreht[100], erneut = 'j';
	// Funktionsprototypen
	int pruefung(const char* eingabe, const char* umgedreht);
	void umdrehen(const char* eingabe, char* umgedreht);
	// Hauptprogramm
	while (erneut == 'j' || erneut == 'J') 
	{
		// Eingabeaufforderung und Einlesen des Wortes
		printf("Bitte geben Sie ein Wort in nur Kleinbuchstaben ein: ");
		scanf("%s", eingabe);
		tastaturpuffer_leeren();
		// Aufruf der Funktion zum Umdrehen des Wortes
		umdrehen(eingabe, umgedreht);
		// Umdrehen des Wortes und Ausgabe
		if (pruefung(eingabe, umgedreht) == 1) 
		{
			printf("Palindrom\n");		
		}
		else 
		{
			printf("kein Palindrom\n");
		}
		// Ausgabe des eingegebenen und umgedrehten Wortes
		printf("Eingegebenes Wort: %s\n", eingabe);
		printf("Umgedrehtes Wort: %s\n", umgedreht);
		// Abfrage, ob der Nutzer ein weiteres Wort eingeben möchte
		printf("Wollen Sie ein weiteres Wort eingeben? (j/n): ");
		scanf("%c", &erneut);
		tastaturpuffer_leeren();
	}
	getchar();
	return 0;
}

// Funktion zur Prüfung, ob das eingegebene Wort ein Palindrom ist
int pruefung(const char* eingabe, const char* umgedreht)
{
	for (int i = 0; i < strlen(eingabe); i++) 
	{
		if (eingabe[i] != umgedreht[i]) 
		{
			return 0;
		}
	}
	return 1;
}
// Funktion zum Umdrehen des eingegebenen Wortes
void umdrehen(const char* eingabe, char* umgedreht)
{
	int len = strlen(eingabe);
	for (int i = 0; i < len; i++) 
	{
		umgedreht[i] = eingabe[len - 1 - i];
	}
	umgedreht[len] = '\0';
}