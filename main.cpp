#include <iostream>
#include <string>

std::string userInput()
{
    std::string input{};
    std::cout << "\n\nEnter a Boolean Function as minterms or as an expression\n\nminterm form: m(1, 2, 3, 4, ...)\n\nexpression form: abc + a'b'c + ...\n\n";
    std::getline(std::cin >> std::ws, input);
    return input;    
}

int main()
{
    
    std::cout << '\n' << userInput() << '\n';
    return 0;
}
