#include <iostream>
#include <cctype>

using namespace std;
#include <iostream>
#include <cctype>
#include <limits> // Necesario para limpiar el buffer

using namespace std;

struct Elemento {
    int valor;
    Elemento* proximo;
};

int main() {
    Elemento* listaRaiz = nullptr;
    Elemento* ultimo = nullptr;
    char seleccion;

    do {
        cout << ",Desea ingresar un nuevo valor? (S/N): ";
        cin >> seleccion;

        // Limpieza de buffer tras leer el caracter de seleccion
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        seleccion = toupper(seleccion);

        if (seleccion == 'S') {
            Elemento* nuevoElem = new Elemento();

            cout << "Escriba el numero entero: ";

            // Validamos si la entrada es un número real
            while (!(cin >> nuevoElem->valor)) {
                cout << "Error: Entrada no valida. Ingrese solo numeros: ";
                cin.clear(); // Limpia el estado de error
                cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Descarta basura
            }

            // Limpiamos cualquier residuo (como el '+' que pusiste) después del número
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            nuevoElem->proximo = nullptr;

            if (listaRaiz == nullptr) {
                listaRaiz = nuevoElem;
                ultimo = nuevoElem;
            }
            else {
                ultimo->proximo = nuevoElem;
                ultimo = nuevoElem;
            }
            cout << "Dato guardado con exito.\n" << endl;
        }

    } while (seleccion != 'N');

    cout << "\nVisualizacion de la lista almacenada:" << endl;
    Elemento* temp = listaRaiz;

    while (temp != nullptr) {
        cout << "[" << temp->valor << " | ";
        if (temp->proximo != nullptr) cout << "* ] -> ";
        else cout << "NULL]";
        temp = temp->proximo;
    }
    cout << endl;

    while (listaRaiz != nullptr) {
        Elemento* borrar = listaRaiz;
        listaRaiz = listaRaiz->proximo;
        delete borrar;
    }

    cout << "\nSistema: Memoria liberada. Saliendo del programa..." << endl;

    return 0;
}