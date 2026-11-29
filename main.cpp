#include <iostream>
using namespace std;

int find_nearest_10(int a);

int main(int argc, char const *argv[])
{
    int64_t ean13 = 0;
    cout << "Введите первые 12 цифр штрихкода: ";
    cin >> ean13;
    int64_t temp = ean13;
    int sum = 0;
    int digit = 0;    
    for (int i = 0; i < 12; i++) {
        digit = temp % 10;
        if (i%2==0){
            sum = sum + (digit * 3);
        }
        else{
            sum = sum + (digit * 1);
        }
        temp = temp / 10;
    }
    int result = find_nearest_10(sum) - sum;
    cout << "Полный штрихкод EAN13: " << (ean13 * 10) + result << endl;
    return 0;
}

int find_nearest_10(int a){
    while (a % 10 != 0)
    {
        a++;
    }
    return a;
}
