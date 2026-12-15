#include <iostream>
#include <string>
#include <vector>

struct item
{
	std::string name;
	double weight;
	int quantity;
};

double sum_weight(const std::vector<item>& inventory)
{
	double total_weight = 0.0;

	for (const auto& current_item : inventory)
	{
		total_weight += current_item.weight * current_item.quantity;
	}

	return total_weight;
}

int main()
{
	setlocale(LC_ALL, "Russian");

	std::vector <item> inventory;

	inventory.push_back({"вода", 1.0, 1});
	inventory.push_back({"консервы", 2.6, 2});
	inventory.push_back({"хлам", 0.3, 2});

	std::cout << sum_weight(inventory);
}