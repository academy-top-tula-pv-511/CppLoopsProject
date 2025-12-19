#include <iostream>

int main()
{
    //int amount{};
    ////int number{ 1 };
    //int maxNumber{ 1000 };

    ////while (number <= maxNumber)
    ////{
    ////    //amount = amount + number;
    ////    /*if (number % 2 == 0)
    ////        amount += number;*/
    ////    number++;
    ////}
    //for (int number{ 1 }; number <= maxNumber; number++)
    //    amount += number;

    //std::cout << "Amount = " << amount << "\n";

    //double x{ 5.5 };
    //int degree{ 7 };

    //double power{ 1 };
    //while (degree)
    //{
    //    //power = power * x;
    //    power *= x;
    //    degree--;
    //}

    /*int number;
    std::cout << "Input number: ";
    std::cin >> number;

    int digit{ 1 };
    while (digit < 10)
    {
        std::cout << number << " * " << digit 
            << " = " << number * digit << "\n";
        digit++;
    }*/

    //int fibN;
    //std::cout << "Input number: ";
    //std::cin >> fibN;

    //int i{ 1 };
    //size_t first{};
    //size_t second{ 1 };
    //size_t temp;

    //while (i < fibN)
    //{
    //    temp = first + second;
    //    first = second;
    //    second = temp;
    //    /*first += second;
    //    second = first - second;*/
    //    i++;
    //}
    //std::cout << "Fibonacci number = " << second << "\n";


    /*int n;
    std::cout << "Input n: ";
    std::cin >> n;

    for (int i{ 1 }; i <= n; i++)
    {
        for (int j{}; j < i; j++)
            std::cout << i;
        std::cout << "\n";
    }*/

    /*int width, height;
    std::cout << "Input width: ";
    std::cin >> width;
    std::cout << "Input height: ";
    std::cin >> height;

    for (int i{}; i < height; i++)
    {
        for (int j{}; j < width; j++)
            std::cout << "*";
        std::cout << "\n";
    }*/

    size_t bigNumber{};
    std::cout << "Input integer number: ";
    std::cin >> bigNumber;

    int digitsAmount{};
    while (bigNumber > 0)
    {
        digitsAmount += bigNumber % 10;
        bigNumber /= 10;
    }
    std::cout << "Digits amount = " << digitsAmount << "\n";
}
