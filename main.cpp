#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "How many numbers do you have? ";
    cin >> n;
    int sum = 0;
    int even = 0;
    int x;
    int maxx = x;
    for(int i = 1; i <= n; i++){
        cout << "Number " << i << "= ";
        cin >> x;
        sum = sum + x;
        if(x > maxx){
            maxx = x;
        }
        if(x % 2 == 0){
            even++;
        }
    }
    int m;
    do{
    cout << "Choose your number of order; \n1- Sum of numbers\n2- Bigest number\n3- Numbers of EVEN numbers\n4- Exit" << endl;
    cin >> m;

    cout << "-----------------------------------------------------------------" << endl;


    switch(m)
    {
    case 1:
        cout << "Sum of numbers is = " << sum << endl;
        break;
    case 2:
        cout << "The bigest number is " << maxx << endl;
        break;
    case 3:
        cout << " You have " << even << " EVEN numbers. " << endl;
        break;
    case 4:
        cout << "Have good moments :)" << endl;
        break;
    default:
        cout << "You chose wrong order. " << endl;

        }
    } while( m != 4);


    return 0;
}
