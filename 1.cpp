
#include <iostream>
#include <string>
using namespace std;

class Cadena {
    private:
        string texto;

    public:
        
        Cadena(string texto = "");

        
        int longitud();

        
        Cadena operator+(Cadena& c);

        
        bool operator==(Cadena& c);
        bool operator!=(Cadena& c);
        bool operator<(Cadena& c);
        bool operator>(Cadena& c);
        bool operator<=(Cadena& c);
        bool operator>=(Cadena& c);

        
        bool operator!();

        
        char operator[](int i);

 
        friend ostream& operator<<(ostream& os, Cadena c);
        friend istream& operator>>(istream& is, Cadena& c);
};


Cadena::Cadena(string texto) : texto(texto) {
}


int Cadena::longitud() {
    return texto.length();
}


Cadena Cadena::operator+(Cadena& c) {
    return Cadena(texto + c.texto);
}


bool Cadena::operator==(Cadena& c) {
    return texto == c.texto;
}


bool Cadena::operator!=(Cadena& c) {
    return texto != c.texto;
}


bool Cadena::operator<(Cadena& c) {
    return texto < c.texto;
}


bool Cadena::operator>(Cadena& c) {
    return texto > c.texto;
}


bool Cadena::operator<=(Cadena& c) {
    return texto <= c.texto;
}


bool Cadena::operator>=(Cadena& c) {
    return texto >= c.texto;
}


bool Cadena::operator!() {
    return texto.empty();
}


char Cadena::operator[](int i) {
    if (i >= 0 && i < longitud()) {
        return texto[i];
    }

    return '\0';
}


ostream& operator<<(ostream& os, Cadena c) {
    os << c.texto;
    return os;
}


istream& operator>>(istream& is, Cadena& c) {
    getline(is, c.texto);
    return is;
}


int main() {

    
    cout << boolalpha;

    Cadena c1, c2, resultado;
    int opcion, indice, numero;

    do {
        cout << "\n========== MENU DE CADENAS ==========" << endl;
        cout << "1. Ingresar cadenas" << endl;
        cout << "2. Concatenar cadenas" << endl;
        cout << "3. Comparar cadenas" << endl;
        cout << "4. Determinar si una cadena esta vacia" << endl;
        cout << "5. Acceder a un caracter individual" << endl;
        cout << "6. Determinar la longitud" << endl;
        cout << "7. Salir" << endl;
        cout << "=====================================" << endl;

        cout << "Seleccione una opcion: ";

        if (!(cin >> opcion)) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Entrada invalida." << endl;
            continue;
        }

        cin.ignore(10000, '\n');

        switch (opcion) {

            case 1:
                cout << "\nIngrese la primera cadena: ";
                cin >> c1;

                cout << "Ingrese la segunda cadena: ";
                cin >> c2;

                cout << "\nCadena 1: [" << c1 << "]" << endl;
                cout << "Cadena 2: [" << c2 << "]" << endl;
                break;

            case 2:
                resultado = c1 + c2;

                cout << "\nPrimera cadena: [" << c1 << "]" << endl;
                cout << "Segunda cadena: [" << c2 << "]" << endl;
                cout << "Resultado de la concatenacion: ["
                     << resultado << "]" << endl;

                cout << "Las cadenas originales no fueron modificadas."
                     << endl;
                break;

            case 3:
                cout << "\nComparacion lexicografica:" << endl;

                cout << "Cadena 1 == Cadena 2: "
                     << (c1 == c2) << endl;

                cout << "Cadena 1 != Cadena 2: "
                     << (c1 != c2) << endl;

                cout << "Cadena 1 < Cadena 2: "
                     << (c1 < c2) << endl;

                cout << "Cadena 1 > Cadena 2: "
                     << (c1 > c2) << endl;

                cout << "Cadena 1 <= Cadena 2: "
                     << (c1 <= c2) << endl;

                cout << "Cadena 1 >= Cadena 2: "
                     << (c1 >= c2) << endl;
                break;

            case 4:
                cout << "\nVerificacion de cadenas vacias:" << endl;

                cout << "Cadena 1 esta vacia: "
                     << (!c1) << endl;

                cout << "Cadena 2 esta vacia: "
                     << (!c2) << endl;
                break;

            case 5:
                cout << "\nSeleccione la cadena (1 o 2): ";

                if (!(cin >> numero)) {
                    cin.clear();
                    cin.ignore(10000, '\n');
                    cout << "Entrada invalida." << endl;
                    break;
                }

                if (numero != 1 && numero != 2) {
                    cout << "Seleccion invalida." << endl;
                    break;
                }

                cout << "Ingrese la posicion del caracter: ";

                if (!(cin >> indice)) {
                    cin.clear();
                    cin.ignore(10000, '\n');
                    cout << "Indice invalido." << endl;
                    break;
                }

                if (numero == 1) {
                    if (indice >= 0 && indice < c1.longitud()) {
                        cout << "Caracter encontrado: "
                             << c1[indice] << endl;
                    } else {
                        cout << "Indice no valido." << endl;
                    }
                } else {
                    if (indice >= 0 && indice < c2.longitud()) {
                        cout << "Caracter encontrado: "
                             << c2[indice] << endl;
                    } else {
                        cout << "Indice no valido." << endl;
                    }
                }
                break;

            case 6:
                cout << "\nLongitud de las cadenas:" << endl;

                cout << "Longitud de Cadena 1: "
                     << c1.longitud() << endl;

                cout << "Longitud de Cadena 2: "
                     << c2.longitud() << endl;
                break;

            case 7:
                cout << "\nSaliendo del programa..." << endl;
                break;

            default:
                cout << "\nOpcion incorrecta. Intente nuevamente."
                     << endl;
        }

    } while (opcion != 7);

    return 0;
}

