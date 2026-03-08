/*File name : Ingredient Adjuster
 Programmer: Esmatullah Bek
 Date: 03/2026
 Requirment: Write a program that ask the user how many cookies he or she wants to mak, 
 then displays the number of cups of each ingredient needed for the specified number of cookies.
 Produce 28 cookies with this amount of ingredient.
 the cookies recipe calls for the following ingredients:
 a. 1.5 cups of suger
 b. cup of butter 
 c. 2.75 cups of flour
*/


#include <iostream>
#include<iomanip>
using namespace std;
int main()
{
  
    double suger = 1.5;
    double butter = 1;
    double flour = 2.75;
    int cookies = 48;

    int cookiesWanted;

    cout << " please enter the number of cookies you want: "<<endl;
    cin >> cookiesWanted;

    double sugerNeeded = (suger/cookies) * cookiesWanted;
    double butterNeeded = (butter / cookies) * cookiesWanted;
    double flourNeeded = (flour / cookies) * cookiesWanted;

    cout <<left<< "suger "<<setw(15)<<right << sugerNeeded << " Cups: "<<endl;
    cout <<left<< "butter "<<setw(15)<<right << butterNeeded << " Cups: "<<endl;
    cout <<left<< "flour "<<setw(15)<<right << flourNeeded << " Cups: "<<endl;
    return 0;






}

