#include <iostream>
#include <random>
#include <cmath>
#include <iomanip>

using namespace std;

double smallest(double x, double y, double z) {

    if (x < y && x < z)
    {
        return x;
    }
    else if (y < x && y < z)
    {
        return y;
    }
    else
    {
        return z;
    }
}

double average(double x, double y, double z) {
    double total = x + y + z;
    double avg = total / 3;
    return avg;


}
   




int main() {

   double num1 = 0;
   double num2 = 0;
   double num3 = 0;

   cout << "Enter three numbers: ";
   cin >> num1 >> num2 >> num3;


    double small = smallest(num1,num2,num3);
    cout << "Smallest value is " << small << endl;
    
    double avg = average(num1, num2, num3);
        cout << "Average is " << avg << endl;



    return 0;

}


/*


*/