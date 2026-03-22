
// Crear un programa que solicite al usuario 5 notas de un estudiante.
//El programa debe:
//Pedir las 5 notas una por una * Calcular la suma total
//Calcular el promedio  - Indicar cuántas notas son mayores o iguales a 61
//Indicar cuántas notas son menores a 61
//Mostrar si el estudiante:
        //Aprueba, si el promedio es mayor o igual a 61
        //Reprueba, si el promedio es menor a 61

#include <iostream>
using namespace std;

int main() {
    float nota, suma = 0, promedio;
    int aprobadas = 0, reprobadas = 0;
    cout << "Nombre: ANA GABRIELA GUZMAN LEMUS" << endl << endl;
    cout << "=== CONTROL DE CALIFICACIONES ===" << endl;

   
    for (int i = 1; i <= 5; i++) {
        cout << "Ingrese la nota #" << i << ": ";
        cin >> nota;

        suma += nota;

        if (nota >= 61) {
            aprobadas++;
        } else {
            reprobadas++;
        }
    }


    promedio = suma / 5;

    cout << "\n=== RESULTADOS ===" << endl;
    cout << "Suma total: " << suma << endl;
    cout << "Promedio: " << promedio << endl;
    cout << "Notas aprobadas: " << aprobadas << endl;
    cout << "Notas reprobadas: " << reprobadas << endl;

    if (promedio >= 61) {
        cout << "Resultado final: Aprueba" << endl;
    } else {
        cout << "Resultado final: Reprueba" << endl;
    }

    return 0;
}