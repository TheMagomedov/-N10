
#include <iostream>
using namespace std;
int main()
{
    setlocale(LC_ALL, "Russian");

    int a, b, result;

    cout << "Введите первое число: ";
    cin>> a;

    cout<<"Введите второе число: ";
    cin>> b;

    __asm
    {
        mov eax, a
        add eax, b
        mov result, eax

    }
    cout<< "Сумма: " << result<<endl;

    return 0;
}

