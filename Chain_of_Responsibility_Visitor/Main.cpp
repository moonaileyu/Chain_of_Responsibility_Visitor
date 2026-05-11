#include <iostream>
#include <string>

using namespace std;

// Visitor Pattern

class FamilyHouse;
class BankBuilding;
class FactoryBuilding;

class Visitor
{
public:
    virtual void visitFamilyHouse(
        FamilyHouse* house) = 0;

    virtual void visitBank(
        BankBuilding* bank) = 0;

    virtual void visitFactory(
        FactoryBuilding* factory) = 0;

    virtual ~Visitor() {}
};

class Building
{
public:
    virtual void accept(
        Visitor* visitor) = 0;

    virtual ~Building() {}
};

class FamilyHouse : public Building
{
public:
    void accept(
        Visitor* visitor) override
    {
        visitor->visitFamilyHouse(this);
    }
};

class BankBuilding : public Building
{
public:
    void accept(
        Visitor* visitor) override
    {
        visitor->visitBank(this);
    }
};

class FactoryBuilding : public Building
{
public:
    void accept(
        Visitor* visitor) override
    {
        visitor->visitFactory(this);
    }
};

class InsuranceAgent : public Visitor
{
public:
    void visitFamilyHouse(
        FamilyHouse* house) override
    {
        cout << "[House]\n";

        cout << "Offering medical insurance "
            << "for the family\n\n";
    }

    void visitBank(
        BankBuilding* bank) override
    {
        cout << "[Bank]\n";

        cout << "Offering robbery insurance\n\n";
    }

    void visitFactory(
        FactoryBuilding* factory) override
    {
        cout << "[Factory]\n";

        cout << "Offering fire and flood "
            << "insurance\n\n";
    }
};

int main()
{
    Visitor* agent =
        new InsuranceAgent();

    Building* house =
        new FamilyHouse();

    Building* bank =
        new BankBuilding();

    Building* factory =
        new FactoryBuilding();

    cout << "===== INSURANCE SYSTEM =====\n\n";

    house->accept(agent);

    bank->accept(agent);

    factory->accept(agent);

    delete house;
    delete bank;
    delete factory;
    delete agent;

    return 0;
}