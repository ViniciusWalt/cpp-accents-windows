#include <iostream>
#include <locale>

using namespace std;

int main() {
    setlocale(LC_ALL, "Portuguese");

    cout << "Olá, me chamo Vinícius!\n"
         << "Tenho 27 anos e sou estudante de Engenharia de Software. "
         << "Aprender C++ vai mudar minha vida!" << endl;

    cin.get();
    return 0;
}