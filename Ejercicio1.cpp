#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {

    int opciones;
    int numero;

    do {
        cout << "" << endl;
        cout << "" << endl;
        cout << "---- MENU ----" << endl;
        cout << "1. Mostrar los numeros del 1 al 5" << endl;
        cout << "2. Mostrar los numeros pares del 2 al 10" << endl;
        cout << "3. Ingresar un numero y mostrar si es positivo o negativo" << endl;
        cout << "4. Salir" << endl;
        cout << "" << endl;
        cout << "Elija una opcion:" << endl;

        cin >> opciones;

        switch (opciones) {
            case 1:
                cout << "--- NUMEROS DE 1 A 5 ---" << endl;
                for (int i = 1; i <= 5; i++) {
                    cout << i << " ";
                }
                break;
            case 2:
                cout << "NUMEROS PARES DEL 2 AL 10:" << endl;
                for (int i = 2; i <= 10; i += 2) {
                    cout << i << " " << endl;
                    cout << "" << endl;
                }
                break;
            case 3:
                cout << "Ingrese un numero entero: ";
                cin >> numero;
                if (numero > 0) {
                    cout << "El numero es positivo." << endl;
                } else if (numero < 0) {
                    cout << "El numero es negativo." << endl;
                } else {
                    cout << "El numero es cero." << endl;
                }
                cout << "" << endl;
                break;
            case 4:
                cout << "¡Nos Vemos luego!" << endl;
                cout << "Saliendo del programa ..." << endl;

                cout << "" << endl;
                cout << "Desarrollado por Jose Andres Santos Mota" << endl;

            default:
                cout << "Opcion invalida" << endl;
                    continue;
        }

    } while (opciones != 4);

    return 0;
}