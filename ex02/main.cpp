#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include <iostream>

int	main()
{
	{
		const Animal* j = new Dog();
		const Animal* i = new Cat();
		delete j;//should not create a leak
		delete i;
	}

	std::cout <<std::endl << "--- Array of animals ---" << std::endl;
	{
		const int	size = 4;
		Animal*		animals[size];

		for (int i = 0; i < size; i++)
		{
			if (i < size / 2)
				animals[i] = new Dog();
			else
				animals[i] = new Cat();
		}
		for (int i = 0; i < size; i++)
			animals[i]->makeSound();
		for (int i = 0; i < size; i++)
			delete animals[i];
	}

	std::cout <<std::endl << "--- Deep copy: copy constructor ---" << std::endl;
	{
		Dog	basic;

		basic.getBrain()->setIdea(0, "Chase the cat");
		{
			Dog	tmp(basic);

			tmp.getBrain()->setIdea(0, "Eat the bone");
			std::cout << "tmp:   " << tmp.getBrain()->getIdea(0)
				<< " (" << tmp.getBrain() << ")" << std::endl;
		}
		std::cout << "basic: " << basic.getBrain()->getIdea(0)
			<< " (" << basic.getBrain() << ")" << std::endl;
	}

	std::cout << std::endl << "--- Deep copy: assignment ---" << std::endl;
	{
		Cat	a;
		Cat	b;

		a.getBrain()->setIdea(0, "Sleep");
		b = a;
		std::cout << "a: " << a.getBrain()->getIdea(0) << std::endl;
		std::cout << "b: " << b.getBrain()->getIdea(0) << std::endl;
		a.getBrain()->setIdea(0, "Eat");
		std::cout << "a: " << a.getBrain()->getIdea(0) << std::endl;
		std::cout << "b: " << b.getBrain()->getIdea(0) << std::endl;
	}
	// Animal	aa;
	return 0;
}
