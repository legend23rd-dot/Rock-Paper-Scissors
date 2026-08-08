#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>

int main()
{
	// This is a simple Rock, Paper, Scissors game in C++

	std::cout << "Welcome to Rock, Paper, Scissors!" << '\n';
	std::cout << "Enter your choice (rock, paper, or scissors): " << '\n';
	std::string userChoice;
	std::cin >> userChoice;

	// Convert user input to lowercase for easier comparison

	for (char& c : userChoice)
	{
		c = tolower(c);
	}

	// Generate a random choice for the computer

	srand(static_cast<unsigned int>(time(0)));
	int computerChoice = rand() % 3; // 0 = rock, 1 = paper, 2 = scissors

	std::cout << "Computer chose: " << (computerChoice == 0 ? "rock" : (computerChoice == 1 ? "paper" : "scissors")) << '\n';

	// Determine the winner

	if (userChoice == "rock")
	{
		if (computerChoice == 0)
		{
			std::cout << "It's a tie!" << '\n';
		}
		else if (computerChoice == 1)
		{
			std::cout << "You lose!" << '\n';
		}
		else
		{
			std::cout << "You win!" << '\n';
		}
	}
	else if (userChoice == "paper")
	{
		if (computerChoice == 0)
		{
			std::cout << "You win!" << '\n';
		}
		else if (computerChoice == 1)
		{
			std::cout << "It's a tie!" << '\n';
		}
		else
		{
			std::cout << "You lose!" << '\n';
		}
	}
	else if (userChoice == "scissors")
	{
		if (computerChoice == 0)
		{
			std::cout << "You lose!" << '\n';
		}
		else if (computerChoice == 1)
		{
			std::cout << "You win!" << '\n';
		}
		else
		{
			std::cout << "It's a tie!" << '\n';
		}
	}
	else
	{
		std::cout << "Invalid choice! Please enter rock, paper, or scissors." << '\n';
	}

	return 0;
}