#include <iostream>
#include <vector>
#include "DyV.h"
using namespace std;
int main(){
    vector<int> v1{1,2,4,6,34,36,52};
    vector<double> v2{1.1,2.541,4.512,6.41,34.421,36.41,52.421};
    vector<int> v3{10,9,8,5,4,2,1};
    int search1=5;
    int search2=4;
    double search1_1=2.541;
    int res1=BusquedaBinaria(search1,v1,0,v1.size()-1);
    cout<< ((res1==-1) ? "No se ha encontrado en el array" : to_string(res1)) <<endl;
    cout<<BusquedaBinaria(search2,v1,0,v1.size()-1)<<endl;
    cout<<BusquedaBinaria(search1_1,v2,0,v2.size()-1)<<endl;
    cout<<BusquedaBinaria_INV(search1,v3,0,v3.size()-1);

    return 0;
}