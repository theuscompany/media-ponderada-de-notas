/*media ponderada de notas */
#include <iostream>
#include <cmath>

using namespace std;

int main(int argc, char** argv) {
	
		float a, b, c, d, e, media;
		string n1;
		
		cout << "Qual o nome do aluno: ";
		cin >> n1;
		cout << " Agora me de 5 notas de 0 a 10 " << endl << endl;
		cout << "De a primeira nota: ";
		cin >> a;
		cout << "De a segunda nota: ";
		cin >> b;
		cout << "De a terceira nota: ";
		cin >> c;
		cout << "De a quarta nota: ";
		cin >> d;
		cout << "De a quinta nota: ";
		cin >> e;
		
		media=(a+b+c+d+e)/5;	
		
		if ((media>8) and (media<10))
		cout << n1 << ", Nota: A ";
		
		else {
			if ((media>6) and (media<8))
		cout << n1 << ", Nota: B ";
		if ((media>4) and (media<6))
		cout << n1 << ", Nota: C ";
		if ((media>0) and (media<4))
		cout << n1 << ", Nota: D ";
	
		}
	return 0;
}
