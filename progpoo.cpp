// Poliformismo en C++
#include <iostream>
#include "Poligono.h"
#include "Triangulos.h"
#include "Rectangulo.h"
using namespace std;

int main(int argc, char **argv)
{
    Poligono *poligonos[2];

    poligono[0] = new Rectangulo(7, 4);   // Las clases derivadas se metan dentro de su clase base
    poligono[1] = new Triangulo(3, 4, 4); // Los diferentes objetos pueden comportarse de difereente manera con el mismo metodo o mensaje

    for (int i = 0; i < 2; i++)
    {
        cout << "Area: " << poligonos[i]->area() << endl;
        cout << "Perimetro: " << poligonos[i]->perimetro() << endl;
    }

    return 0;
}