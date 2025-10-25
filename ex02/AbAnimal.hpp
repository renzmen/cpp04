#ifndef ABANIMAL_HPP
#define ABANIMAL_HPP
#include <iostream>

class AbAnimal {
	protected:
		std::string _type;
	public:
		AbAnimal();
		AbAnimal(const AbAnimal &other);
		AbAnimal &operator=(const AbAnimal &other);
		virtual ~AbAnimal();
		std::string getType(void) const; 
		virtual void makeSound(void) const = 0;
};

#endif