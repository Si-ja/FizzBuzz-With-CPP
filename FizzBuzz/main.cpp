#include <iostream>
#include <cstdlib>
#include <string>

int main()
{
    for (int i=1; i<101; i++)
    {
        std::string answer{};
        answer = (i % 3 == 0 ? answer.append("Fizz") : answer);
        answer = (i % 5 == 0 ? answer.append("Buzz") : answer);
        std::cout << (answer.length() != 0 ? answer : std::to_string(i)) << "\n";
    }

    return EXIT_SUCCESS;
}
