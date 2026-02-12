#include <iostream>
#include <string>

using namespace std;

void mostrarEstado(const string& adivinar, int intentos, int fallo) {
    cout << "\nPalabra: " << adivinar << endl;
    cout << "Intentos fallidos: " << fallo << "/" << intentos << endl;
}

int main() {

    string palabra;
    string adivinar;
    unsigned char letra;

    cout << "Jugador 1, ingrese la palabra a adivinar: ";
    cin >> palabra;

    int l = palabra.length();

    adivinar.assign(l, '_');

    int fallos = 0;
    int maxFallos = 6;

    while (fallos < maxFallos && palabra != adivinar) {

        mostrarEstado(adivinar, maxFallos, fallos);

        cout << "Ingrese una letra: ";
        cin >> letra;

        bool acierto = false;

        for (int i = 0; i < l; i++) {
            if (palabra[i] == letra) {
                adivinar[i] = letra;
                acierto = true;
            }
        }

        if (!acierto)
            fallos++;
    }

    if (palabra == adivinar)
        cout << "\nGANASTE\n";
    else
        cout << "\nPERDISTE\nLa palabra era: " << palabra << endl;

    return 0;
}
