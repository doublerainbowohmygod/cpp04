#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include <iostream>

int	main()
{
	std::cout <<std::endl << "--- Subject test ---" << std::endl;
	{
		const Animal*	meta = new Animal();
		const Animal*	i = new Dog();
		const Animal*	j = new Cat();

		std::cout << i->getType() << " " << std::endl;
		std::cout << j->getType() << " " << std::endl;
		j->makeSound(); //will output the cat sound!
		i->makeSound();
		meta->makeSound();
		delete meta;
		delete i;
		delete j;
	}

	std::cout <<std::endl << "--- Wrong classes (no virtual) ---" << std::endl;
	{
		const WrongAnimal*	meta = new WrongAnimal();
		const WrongAnimal*	i = new WrongCat();
		const WrongCat		direct;

		std::cout << i->getType() << " " << std::endl;
		i->makeSound();
		meta->makeSound();
		direct.makeSound();
		delete meta;
		delete i;
	}

	std::cout <<std::endl << "--- Copies ---" << std::endl;
	{
		Dog	a;
		Dog	b(a);
		Dog	c;
		std::cout <<std::endl;
		Cat	d;
		Cat	e;

		c = a;
		e = d;
		std::cout <<std::endl;
		std::cout << "a: " << a.getType() << " " 
				<< "b: " << b.getType() << " " 
				<< "c: " << c.getType() << " " 
				<< "d: " << d.getType() << " " 
				<< "e: " << e.getType() << " " << std::endl;

		a.makeSound();
		b.makeSound();
		c.makeSound();
		d.makeSound();
		e.makeSound();
		std::cout <<std::endl;
		
		Animal	g;
		Animal	h;

		h = e;
		std::cout <<std::endl;
		std::cout << "a: " << a.getType() << " "
				<< "b: " << b.getType() << " "
				<< "c: " << c.getType() << " "
				<< "d: " << d.getType() << " "
				<< "e: " << e.getType() << " "
				<< "g: " << g.getType() << " "
				<< "h: " << h.getType() << " " << std::endl;

		a.makeSound();
		b.makeSound();
		c.makeSound();
		d.makeSound();
		e.makeSound();
		g.makeSound();
		h.makeSound();

	}
	return 0;
}
