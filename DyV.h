#include<vector>
#include<iostream>
template<typename T>
T BusquedaBinaria(T x, std::vector<T> v, int ini, int fin){
	if (ini>fin){
		// std::cout<< "No se ha encontrado en el array";
		return -1;
	}
	int medio=(ini+fin)/2;
	if(v.at(medio)==x){
		return medio;
	}
	else if(v.at(medio)>x){
		
		return BusquedaBinaria(x,v,ini,medio-1);
	}
	else{
		return BusquedaBinaria(x,v,medio+1,fin);
	}
}
template<typename T>
T BusquedaBinaria_INV(T x, std::vector<T> &v, int ini, int fin){
	if (ini>fin){
        // std::cout<< "No se ha encontrado en el array";
		return -1;
	}
	int medio=(ini+fin)/2;
	if(v.at(medio)==x){
		return medio;
	}
	else if(v.at(medio)<x){
		
		return BusquedaBinaria_INV(x,v,ini,medio-1);
	}
	else{
		return BusquedaBinaria_INV(x,v,medio+1,fin);
	}
}
