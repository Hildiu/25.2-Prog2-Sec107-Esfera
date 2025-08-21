/*-------------------------------------------------
*Dato de Entrada:  radio (double)
*Dato de Salida:  area, volumen (double)
*-------------------------------------------------*/

#include "UFunciones.h"

int main()
{ double radio;

    cout << "Radio : ";
    cin >> radio;
    cout << "Area : " << hallarArea(radio) << "\n";
    cout << "Volumen: " << hallarVolumen(radio) << "\n";
    return 0;
}




