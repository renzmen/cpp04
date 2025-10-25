#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
	{
		const Animal *meta = new Animal(); 
		const Animal *i = new Cat(); 
		const Animal *j = new Dog(); 
		std::cout << "--------------------------------------" << std::endl;
		std::cout << meta->getType() << " " << std::endl;
		std::cout << i->getType() << " " << std::endl;
		std::cout << j->getType() << " " << std::endl;
		std::cout << "--------------------------------------" << std::endl;
		meta->makeSound();
		i->makeSound();
		j->makeSound();
		std::cout << "--------------------------------------" << std::endl;
		delete meta;
		delete i;
		delete j;
	}
	{
		std::cout << std::endl;
		const WrongAnimal *base = new WrongAnimal();
		const WrongAnimal *cat_using_base = new WrongCat();
		const WrongCat *cat_using_cat = new WrongCat();
		std::cout << "--------------------------------------" << std::endl;
		std::cout << base->getType() << " " << std::endl;
		std::cout << cat_using_base->getType() << " " << std::endl;
		std::cout << cat_using_cat->getType() << " " << std::endl;
		std::cout << "--------------------------------------" << std::endl;
		base->makeSound();
		cat_using_cat->makeSound();
		cat_using_base->makeSound();
		std::cout << "--------------------------------------" << std::endl;
		delete base;
		delete cat_using_base;
		delete cat_using_cat;
	}
	return (0);
}
