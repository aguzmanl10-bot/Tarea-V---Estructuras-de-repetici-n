
//Una persona desea ahorrar dinero durante varios meses.
//Crear un programa que:
//Solicite al usuario la cantidad de meses que desea ahorrar
//Solicite cuánto dinero ahorrará en cada mes
//Al final, muestre:
//el total ahorrado
//el promedio ahorrado por mes
//el mes en el que hizo el mayor ahorro
//cuántos meses ahorró Q500 o más

#include <iostream>
using namespace std;

int main() {
    int meses;
    float ahorro, total = 0, promedio;
    float mayorAhorro = 0;
    int mesMayor = 0;
    int meses500 = 0;
    cout << "Nombre: ANA GABRIELA GUZMAN LEMUS" << endl << endl;    
    cout << "=== CAJERO DE AHORRO PROGRAMADO ===" << endl;

    cout << "Ingrese la cantidad de meses: ";
    cin >> meses;

    // Ciclo para ingresar ahorro por mes
    for (int i = 1; i <= meses; i++) {
        cout << "Ingrese el ahorro del mes " << i << ": Q";
        cin >> ahorro;

        total += ahorro;

        // Detectar mayor ahorro
        if (ahorro > mayorAhorro) {
            mayorAhorro = ahorro;
            mesMayor = i;
        }

        // Contar meses con ahorro >= 500
        if (ahorro >= 500) {
            meses500++;
        }
    }

    // Cálculo del promedio
    promedio = total / meses;

    // Resultados
    cout << "\n=== RESULTADOS ===" << endl;
    cout << "Total ahorrado: Q" << total << endl;
    cout << "Promedio mensual: Q" << promedio << endl;
    cout << "Mayor ahorro realizado en el mes: " << mesMayor << endl;
    cout << "Meses con ahorro de Q500 o mas: " << meses500 << endl;

    return 0;
}