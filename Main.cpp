#include <iostream>
using namespace std;

// Fonctions de conversion
double celsiusToFahrenheit(double celsius) {
    return (celsius * 9.0 / 5.0) + 32.0;
}

double fahrenheitToCelsius(double fahrenheit) {
    return (fahrenheit - 32.0) * 5.0 / 9.0;
}

double kmToMiles(double km) {
    return km * 0.621371;
}

double milesToKm(double miles) {
    return miles / 0.621371;
}

// Fonction principale
int main() {
    int choix;
    double valeur, resultat;

    cout << "=== Convertisseur d'unites ===" << endl;

    // Boucle principale du programme
    do {
        cout << "\n--- Menu ---" << endl;
        cout << "1. Celsius -> Fahrenheit" << endl;
        cout << "2. Fahrenheit -> Celsius" << endl;
        cout << "3. Kilometres -> Miles" << endl;
        cout << "4. Miles -> Kilometres" << endl;
        cout << "5. Quitter" << endl;

        cout << "Choisissez une option (1-5) : ";
        cin >> choix;

        if (choix >= 1 && choix <= 4) {
            cout << "Entrez la valeur a convertir : ";
            cin >> valeur;
        }

        switch (choix) {
        case 1:
            resultat = celsiusToFahrenheit(valeur);
            cout << valeur << " °C = " << resultat << " °F" << endl;
            break;
        case 2:
            resultat = fahrenheitToCelsius(valeur);
            cout << valeur << " °F = " << resultat << " °C" << endl;
            break;
        case 3:
            resultat = kmToMiles(valeur);
            cout << valeur << " km = " << resultat << " miles" << endl;
            break;
        case 4:
            resultat = milesToKm(valeur);
            cout << valeur << " miles = " << resultat << " km" << endl;
            break;
        case 5:
            cout << "Merci d'avoir utilise le convertisseur !" << endl;
            break;
        default:
            cout << "Choix invalide, veuillez reessayer." << endl;
        }

    } while (choix != 5); // Tant que l'utilisateur ne choisit pas "Quitter"

    return 0;
}