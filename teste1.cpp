// um jogo simples em c++ de adivinhacao

#include  <iostream>
#include <string>

using namespace std;
int main() {

    int pontos = 0; // variavel de pontos

    int d1 = 200+10;
    int d2 = 10*5;
    int d3 = 402-302;

    int pergunta;

    cout << "qual a soma de 200+10?\n";
    cin >> pergunta; // faz o input lol

    pontos++; // adiciona 1 ponto ao "pontos"
    if (pergunta ==  d1) {
        cout << "parabens! 1+\n";
    } else {
        cout << "voce errou! -1\n" ;
    }

    cout << "qual a multiplicacao de 10x5?\n";
    cin >> pergunta; // faz o input lol

    pontos++; // adiciona 1 ponto ao "pontos"
    if (pergunta ==  d2) {
        cout << "parabens! 1+\n";
    } else {
        cout << "voce errou! -1\n" ;
    }

    cout << "qual a subtracao de 402 - 302\n";
    cin >> pergunta; // faz o input lol

    pontos++; // adiciona 1 ponto ao "pontos"
    if (pergunta ==  d3) {
        cout << "parabens! 1+\n";
    } else {
        cout << "voce errou! -1\n" ;
    }

    string pergunta_final;

    cout << "deseja ver os seu pontos?\n";
    cin >> pergunta_final;
    if (pergunta_final == "sim") {
        cout << "ok!\n";
        cout << "Seus pontos atuais sao de...";
        cout << pontos << "\n";
    } else {
        std::cout << "lol";
    }

    return 0;

}








