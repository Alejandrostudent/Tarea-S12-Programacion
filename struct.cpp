/* Utilizar estructuras (struct) con vectores de dimensión 4 para almacenar la información de empleados.
Cada empleado debe registrar los siguientes datos:

Sueldo

Edad

Dirección /  struct anidado

El programa debe:

1. Ingresar la información de los 4 empleados.

2. Calcular y mostrar la menor edad y la mayor edad entre los empleados.

3. Calcular el descuento del 9% del IESS sobre el sueldo de cada empleado.

4. Mostrar el sueldo máximo, considerando el descuento aplicado*/

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;


struct direccion{
   string calle;
   string ciudad;
};

struct empleados{
    string nombre;
    float sueldo;
    int edad;
    direccion direc;
};

const int num = 4;
const float d = 0.91;
int main (){

    cout << "-- REGISTRO DE INFORMACION --"<< endl;

    vector <empleados> vec_empleado(num); // 1
    for (int x = 0; x < num; x++){

        cout << "Empleado " << x+1 << endl;

        cout << "Ingrese su nombre: ";
        getline(cin, vec_empleado[x].nombre);

        cout << "Ingrese su sueldo: ";
        cin >> vec_empleado[x].sueldo;

        cout << "Ingrese su edad: ";
        cin >> vec_empleado[x].edad;
        cin.ignore();

        cout << "Ingrese la calle de su domicilio: ";
        getline(cin, vec_empleado[x].direc.calle);

        cout << "Ingrese la ciudad donde vive: ";
        getline(cin, vec_empleado[x].direc.ciudad);
        
    }
    cout << endl;

    cout << "-- MENOR/MAYOR EDAD --" << endl;

    int menorEdad = vec_empleado[0].edad; //2
    int mayorEdad = vec_empleado[0].edad;

    for (int x = 1; x < num; x++){
        menorEdad = min(menorEdad, vec_empleado[x].edad);
        mayorEdad = max(mayorEdad, vec_empleado[x].edad);
    }

    cout << "La edad menor es: " << menorEdad<< " anios" << endl;
    cout << "La edad mayor es: " << mayorEdad<< " anios" << endl;
    cout << endl;

    cout << "-- CALCULAR DESCUENTO --" << endl; // 3
    float descuento;

    for (int xd=0; xd < num; xd++){

        descuento = (vec_empleado[xd].sueldo * 0.09);
        cout <<"El descuento del empleado " << vec_empleado[xd].nombre <<" es: $ " << descuento<< endl;
    }

    cout << endl;

    cout << "-- MOSTRAR SUELDO MAXIMO --" << endl; //4

    float sueldo_maximo = vec_empleado[0].sueldo * d;
    string nombre_Sueldo = vec_empleado[0].nombre;
  
    for(int a = 1; a < num; a++){

        float sueldo_descuento =  vec_empleado[a].sueldo * d; // d = 0.91

        if (sueldo_descuento > sueldo_maximo){
        sueldo_maximo = sueldo_descuento;
        nombre_Sueldo = vec_empleado[a].nombre;
    }
    }

    cout << "El sueldo maximo es: $ " << sueldo_maximo << " del empleado " << nombre_Sueldo; 
}