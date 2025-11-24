class Person:
    def __init__(self, name, age, hobby, favorite_music):
        self.name = name
        self.age = age
        self.hobby = hobby
        self.favorite_music = favorite_music

# Roommate class inherits from Person
class Roommate(Person):
    def __init__(self, name, age, favorite_food, is_night_owl, special_trait,
                 hobby, funny_habit, support, favorite_music, quirky_fact):
        super().__init__(name, age, hobby, favorite_music)
        self.favorite_food = favorite_food
        self.is_night_owl = is_night_owl
        self.special_trait = special_trait
        self.funny_habit = funny_habit
        self.support = support
        self.quirky_fact = quirky_fact

    def describe(self):
        print(f"\nMeet my roommate, {self.name}!")
        print(f"Age: {self.age} years young.")
        print(f"Favorite food: {self.favorite_food}.")
        print("Active during the night." if self.is_night_owl else "Early bird.")
        print(f"She is known to be a {self.special_trait}.")
        print(f"Her hobby includes {self.hobby}.")
        print(f"A funny habit of hers: {self.funny_habit}.")
        print(f"She always supports me by {self.support}.")
        print(f"Favorite music: {self.favorite_music}.")
        print(f"Quirky fact: {self.quirky_fact}.")

# Example usage that guarantees output
if __name__ == "__main__":
    roommate = Roommate(
        name="Joyce",
        age=22,
        favorite_food="Pizza",
        is_night_owl=True,
        special_trait="perfectionist",
        hobby="painting",
        funny_habit="talks to her plants",
        support="cheering me up during exams",
        favorite_music="Indie rock",
        quirky_fact="Collects rubber ducks"
    )
    roommate.describe()
