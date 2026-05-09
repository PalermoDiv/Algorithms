#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
#include <unordered_map>
#include <vector>
struct Materia {
  int id{};
  std::string nombre{};
  int grado{};
  int color{};
};

bool materiascsv(std::string &filepath,
                 std::unordered_map<int, std::string> &names,
                 std::unordered_map<int, std::vector<int>> &adj) {
  std::ifstream file(filepath);
  if (!file.is_open()) {
    return false;
  }
  std::string line{};
  std::string idStr{};
  std::string name{};
  getline(file, line); // This is done to skip the first line
}
