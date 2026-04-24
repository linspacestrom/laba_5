#include "Desc.h"

Desc::Desc() {
    std::cout << "Desc:: конструктор Desc() без параметров объект " << this << std::endl;
}

Desc::Desc(Desc* obj) : Base((Base*)obj) {
    std::cout << "Desc:: конструктор Desc(Desc*) — создание через указатель. объект " << this << "\n";
    std::cout << "Параметр obj = " << obj << "\n";
}

Desc::Desc(Desc& obj) : Base((Base&)obj) {
    std::cout << "Desc:: конструктор Desc(Desc&) - создание через ссылку. объект " << this << "\n";
    std::cout << "obj = " << &obj << "\n";
}

Desc::Desc(const Desc& obj) : Base(obj) {
    std::cout << "Desc:: копирующий конструктор Desc(const Desc&). объект " << this << "\n";
    std::cout << "Копирование объекта Desc, source = " << &obj << "\n";
}

Desc::~Desc() {
    std::cout << "Вызов деструктора Desc (виртуальный)\n";
    std::cout << "объект " << this << "\n";
}

void Desc::method2NonVirtual() {
    std::cout << "Вызов Desc::method2NonVirtual (не виртуальный, перекрытие)\n";
    std::cout << "объект " << this << "\n";
}

void Desc::method2Virtual() {
    std::cout << "Вызов Desc::method2Virtual (переопределение)\n";
    std::cout << "объект " << this << "\n";
}

void Desc::method1Virtual() {
    std::cout << "Вызов Desc::method1Virtual (переопределение)\n";
    std::cout << "объект " << this << "\n";

    std::cout << "Внутри Desc::method1Virtual вызывается method2Virtual()\n";

    method2Virtual();
}

std::string Desc::className() const {
    std::cout << "Вызов Desc::className (переопределение)\n";
    std::cout << "объект " << this << "\n";
    return "Desc";
}

bool Desc::isA(const std::string& name) const {
    std::cout << "Вызов Desc::isA(" << name << ") (переопределение)\n";
    std::cout << "объект " << this << "\n";

    if (name == "Desc") return true;
}