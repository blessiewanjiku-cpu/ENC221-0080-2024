#include <iostream>
#include <string>

class Roommate {
public:
    std::string name;
    int age;
    std::string favoriteFood;
    bool isNightOwl;
    std::string specialTrait;
    std::string hobby;
    std::string funnyHabit;
    std::string support;
    std::string favoriteMusic;
    std::string quirkyFact;

    // Use initialization list
    Roommate(const std::string& n, int a, const std::string& food, bool nightOwl,
             const std::string& trait, const std::string& h, const std::string& habit,
             const std::string& sup, const std::string& music, const std::string& fact)
        : name(n), age(a), favoriteFood(food), isNightOwl(nightOwl),
          specialTrait(trait), hobby(h), funnyHabit(habit),
          support(sup), favoriteMusic(music), quirkyFact(fact)
    {}

    void describe() const {
        std::cout << "Meet my roommate, " << name << "!\n";
        std::cout << "Age: " << age << " years young.\n";
        std::cout << "Favorite food: " << favoriteFood << ".\n";
        std::cout << (isNightOwl ? "Active during the night, " : "Early bird, ")
                  << "always surprising me!\n";
        std::cout << "She is known to be a " << specialTrait << ".\n";
        std::cout << "Her hobby includes " << hobby << ".\n";
        std::cout << "A funny habit of hers: " << funnyHabit << ".\n";
        std::cout << "She always supports me by " << support << ".\n";
        std::cout << "She loves listening to " << favoriteMusic << ".\n";
        std::cout << "Quirky fact: " << quirkyFact << ".\n";
    }

    void roommateMotto() const {
        std::cout << name << "'s motto: \"Cooking up stories and delicious meals!\"\n";
    }
};

int main() {
    Roommate myRoommate(
        "Wamaitha",
        21,
        "ugali and spinach",
        true,
        "nice cook and storyteller to a few but soft spoken to most",
        "reading novels and playing the guitar",
        "drinks tea at midnight",
        "always being there when I need help",
        "soft jazz and Afrobeat",
        "she has a growing collection of colorful socks"
    );

    myRoommate.describe();
    myRoommate.roommateMotto();

    return 0;
}
