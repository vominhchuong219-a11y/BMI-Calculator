#include "MyForm2.h"

using namespace System;
using namespace System::Windows::Forms;

[STAThread]
int main(array<String^>^ args)
{
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);

    BMICalculator::MyForm2 form;
    Application::Run(% form);

    return 0;
}

