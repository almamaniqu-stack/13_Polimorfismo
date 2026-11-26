#include <iostream>
#include <string>
using namespace std;

class Cadena {
    private:
        string texto;

    public:
        // Constructor
        Cadena(string texto = "");

        // Método que obtiene la longitud
        int longitud();

        // Operador de concatenación
        Cadena operator+(Cadena& c);

         // Comparación
        bool operator==(Cadena& c);
        bool operator!=(Cadena& c);
        bool operator<(Cadena& c);
        bool operator>(Cadena& c);
        bool operator<=(Cadena& c);
        bool operator>=(Cadena& c);

        // Operador unario
        bool operator!();

        // Operador de subíndice
        char operator[](int i);
        
        // Entrada y salida
        friend ostream& operator<<(ostream& os, Cadena c);
        friend istream& operator>>(istream& is, Cadena& c);
};

// Constructor
Cadena::Cadena(string texto) : texto(texto) {
}

// Longitud de la cadena
int Cadena::longitud() {
    return texto.length();
}

// Concatenación
Cadena Cadena::operator+(Cadena& c) {
    return Cadena(texto + c.texto);
}

// Salida de una cadena
ostream& operator<<(ostream& os, Cadena c) {
    os << c.texto;
    return os;
}

// Entrada de una cadena
istream& operator>>(istream& is, Cadena& c) {
    getline(is, c.texto);
    return is;
}

int main() {
	int i = 0, op, n;
	cadena c[n], cs = "";
	
	cout << "----------------------------------------\n";
	cout << "          ALGORITMO: CADENAS\n";
	cout << "----------------------------------------\n";
	cout << "1. Ingresar cadenas" << endl;
	cout << "2. Concatenar cadenas" << endl;     
	cout << "3. Comparar cadenas " << endl;  
	cout << "La comparación deberá realizarse según el orden lexicográfico y no según la longitud. ==, !=, <, >, <=, >=";
	cout << "4. Determinar si una cadena esta vacia" << endl;
	cout << "5. Acceder a un carácter individual" << endl;
	cout << "6. Determinar la longitud" << endl;
	cout << "7. Salir" << endl;
	cout << "----------------------------------------\n";
	do{
		cout << "Elija una opcion: "; cin >> op;
		switch(op){
			case 1: 
				cout << "  Cantidad: "; cin >> n; 
				for(int j = 0; j<n; j++){
					cin >> c[j]; 	
				}
				break;
			case 2: 
				for(int m = 0; m<n; m++){
					cs = cs + c[m]; 	
				}
				cout << cs << endl; break;
			case 3: 
				cout << "ELIGE UN METODO (==, !=, <, >, <=, >=)\n";
				cout << "----------------------------------------\n";
				cout << "1. Igualdad" << endl;
				cout << "2. Desigualdad" << endl;     
				cout << "3. menor cadena" << endl;  
				cout << "4. mayor cadena" << endl; 
				cout << "5. menorigual cadena" << endl; 
				cout << "6. mayorigual cadena" << endl; 
				cout << "----------------------------------------\n";
				break;
			case 4: break;
			case 5: break;
			case 6: break;
			case 7: break;
		}
	}while(i != 1);
	system("NINA BURRO :D");
    return 0;
}

