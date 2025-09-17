
/*
* File: IngredientAdj
* Programer: Sarah Roberts
* Date: 9/16/2025
*/
// This program is designed to calculate the number of cups each ingredient needed for the number of cookies

#include <iomanip>
#include <iostream>
using namespace std; 

int main()
{
    const double sugar = 1.5; 
    const double butter = 1;
    const double flour = 2.75;
    // All ingredients needed to make 48 cookies in cups. 
    const int cooksmde = 48; 

    int cookswnted; 

    cout << "How many cookies would you like to make?"; 
    cin >> cookswnted; 
    //scale to adjust how many cups are needed for each ingredient.
    double scale = static_cast<double>(cookswnted) / static_cast<double>(cooksmde); 

    double sugarrq = sugar * scale; 
    double butterrq = butter * scale; 
    double flourrq = flour * scale; 

    //display to user how total cups needed for each ingredient.
    cout << setprecision(3) << fixed; 

    cout << "To bake " << cookswnted << " cookies, you will need:" << endl;
    cout << sugarrq << " - Cups of sugar" << endl ;
    cout << butterrq << " - Cups of butter"<< endl;
    cout << flourrq << " - Cups of flour" << endl;
    return 0; 

}


