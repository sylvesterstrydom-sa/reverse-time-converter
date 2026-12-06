#include <iostream>

int main()
{
    std::cout << "Enter total seconds: ";
    int totalSeconds{};
    std::cin >> totalSeconds;

    int days{};
    int hours{};
    int minutes{};
    int seconds{};

    days = totalSeconds / 86400;
    totalSeconds = totalSeconds - (days * 86400);

    hours = totalSeconds / 3600;
    totalSeconds = totalSeconds - (hours * 3600);

    minutes = totalSeconds / 60;
    totalSeconds = totalSeconds - (minutes * 60);

    std::cout << "Converted duration:" << '\n';
    std::cout << "Days: " << days << '\n';
    std::cout << "Hours: " << hours << '\n';
    std::cout << "Minutes: " << minutes << '\n';
    std::cout << "Seconds: " << totalSeconds << '\n';

    return 0;
}