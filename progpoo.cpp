
#include <iostream>
#include "Turismo.h"
#include "Deportivo.h"
using namespace std;

int main(int argc,char** argv){
    Turismo* t1 = new Turismo("Toyota", "Blanco", "Corolla", 4);

    cout<<"Color: "t1->getColor();

    t1->setColor("Negro");
    cout<<"Color: "t1->getColor();
    cout<<"Modelo: "<<t1->retornarModelo()<<endl;

    cout<<"\n-Herencia Privada-"<<endl;
    Deportivo* d1 = new Deportivo("Audi","Blanco","R8",10);

    cout<<"Cilindrada:"<<d1->getCilindrada()<<endl;
    cout<<"Marca:"<<d1->reportarMarca()<<endl;


    return 0;
}