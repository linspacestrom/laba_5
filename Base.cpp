#include "Base.h"

Base::Base() {
    std::cout << "Base: конструктор Base() без параметров\n";
    std::cout << "Base::Base() объект " << this << "\n";
}

Base::Base(Base* obj) {
    std::cout << "Base: конструктор Base(Base*) — создание через указатель\n";
    std::cout << "Base(Base*) объект " << this << ", obj = " << obj << "\n";

    if (obj)
        std::cout << "Копируем из объекта класса: " << obj->className() << "\n";
}

Base::Base(Base& obj) {
    std::cout << "Base: конструктор Base(Base&) — создание через ссылку\n";
    std::cout << "Base(Base&) объект " << this
        << ", obj = " << &obj
        << ", className(obj) = " << obj.className() << "\n";
}

Base::Base(const Base& obj) {
    std::cout << "Base: копирующий конструктор Base(const Base&)\n";
    std::cout << "объект " << this << ", копируем из " << &obj << "\n";
}

Base::~Base() {
    std::cout << "Base: уничтожение объекта Base\n";
    std::cout << "Base::~Base() объект " << this << "\n";
}

void Base::method1NonVirtual() {
    std::cout << "Base: вызов не виртуального метода Base::method1NonVirtual()\n";
    std::cout << "объект " << this << "\n";

    std::cout << "Base::method1NonVirtual вызывает method2NonVirtual\n";
    method2NonVirtual();
}

void Base::method1Virtual() {
    std::cout << "Base: вызов виртуального метода Base::method1Virtual()\n";
    std::cout << "объект " << this << "\n";

    std::cout << "Base: внутри вызывается method2Virtual (виртуальный вызов)\n";
    method2Virtual();
}

void Base::method2NonVirtual() {
    std::cout << "Вызов Base::method2NonVirtual (не виртуальный метод)\n";
    std::cout << "объект " << this << "\n";
}

void Base::method2Virtual() {
    std::cout << "Вызов Base::method2Virtual (виртуальный метод)\n";
    std::cout << "объект " << this << "\n";
}

std::string Base::className() const {
    std::cout << "Вызов Base::className (виртуальный метод)\n";
    std::cout << "объект " << this << "\n";
    return "Base";
}

bool Base::isA(const std::string& name) const {
    std::cout << "Вызов Base::isA(" << name << ")\n";
    std::cout << "объект " << this << "\n";
    return name == "Base";
}