#pragma once

namespace BMICalculator {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm2
	/// </summary>
	public ref class MyForm2 : public System::Windows::Forms::Form
	{
	public:
		MyForm2(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MyForm2()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ name;
	private: System::Windows::Forms::Label^ age;

	private: System::Windows::Forms::Label^ height;
	private: System::Windows::Forms::Label^ weight;
	private: System::Windows::Forms::TextBox^ fullname;
	private: System::Windows::Forms::NumericUpDown^ numAge;
	private: System::Windows::Forms::NumericUpDown^ numHeight;
	private: System::Windows::Forms::NumericUpDown^ numWeight;
	private: System::Windows::Forms::Button^ calculate;
	private: System::Windows::Forms::Button^ del;
	private: System::Windows::Forms::Label^ result;
	private: System::Windows::Forms::Label^ bmi;
	private: System::Windows::Forms::Label^ status;
	private: System::Windows::Forms::TextBox^ txtBMI;
	private: System::Windows::Forms::Label^ information;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::Label^ underweight;
	private: System::Windows::Forms::Label^ normal;
	private: System::Windows::Forms::Label^ overweight;
	private: System::Windows::Forms::Label^ obesity;
	private: System::Windows::Forms::Button^ save;
	private: System::Windows::Forms::GroupBox^ gender;
	private: System::Windows::Forms::RadioButton^ female;

	private: System::Windows::Forms::RadioButton^ male;

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->name = (gcnew System::Windows::Forms::Label());
			this->age = (gcnew System::Windows::Forms::Label());
			this->height = (gcnew System::Windows::Forms::Label());
			this->weight = (gcnew System::Windows::Forms::Label());
			this->fullname = (gcnew System::Windows::Forms::TextBox());
			this->numAge = (gcnew System::Windows::Forms::NumericUpDown());
			this->numHeight = (gcnew System::Windows::Forms::NumericUpDown());
			this->numWeight = (gcnew System::Windows::Forms::NumericUpDown());
			this->calculate = (gcnew System::Windows::Forms::Button());
			this->del = (gcnew System::Windows::Forms::Button());
			this->result = (gcnew System::Windows::Forms::Label());
			this->bmi = (gcnew System::Windows::Forms::Label());
			this->status = (gcnew System::Windows::Forms::Label());
			this->txtBMI = (gcnew System::Windows::Forms::TextBox());
			this->information = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->underweight = (gcnew System::Windows::Forms::Label());
			this->normal = (gcnew System::Windows::Forms::Label());
			this->overweight = (gcnew System::Windows::Forms::Label());
			this->obesity = (gcnew System::Windows::Forms::Label());
			this->save = (gcnew System::Windows::Forms::Button());
			this->gender = (gcnew System::Windows::Forms::GroupBox());
			this->female = (gcnew System::Windows::Forms::RadioButton());
			this->male = (gcnew System::Windows::Forms::RadioButton());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numAge))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numHeight))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numWeight))->BeginInit();
			this->gender->SuspendLayout();
			this->SuspendLayout();
			// 
			// name
			// 
			this->name->AutoSize = true;
			this->name->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->name->Location = System::Drawing::Point(63, 62);
			this->name->Name = L"name";
			this->name->Size = System::Drawing::Size(100, 25);
			this->name->TabIndex = 0;
			this->name->Text = L"Full Name";
			this->name->Click += gcnew System::EventHandler(this, &MyForm2::label1_Click);
			// 
			// age
			// 
			this->age->AutoSize = true;
			this->age->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->age->Location = System::Drawing::Point(63, 104);
			this->age->Name = L"age";
			this->age->Size = System::Drawing::Size(48, 25);
			this->age->TabIndex = 1;
			this->age->Text = L"Age";
			// 
			// height
			// 
			this->height->AutoSize = true;
			this->height->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->height->Location = System::Drawing::Point(373, 104);
			this->height->Name = L"height";
			this->height->Size = System::Drawing::Size(68, 25);
			this->height->TabIndex = 3;
			this->height->Text = L"Height";
			// 
			// weight
			// 
			this->weight->AutoSize = true;
			this->weight->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->weight->Location = System::Drawing::Point(373, 148);
			this->weight->Name = L"weight";
			this->weight->Size = System::Drawing::Size(74, 25);
			this->weight->TabIndex = 4;
			this->weight->Text = L"Weight";
			// 
			// fullname
			// 
			this->fullname->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->fullname->Location = System::Drawing::Point(188, 59);
			this->fullname->Name = L"fullname";
			this->fullname->Size = System::Drawing::Size(360, 30);
			this->fullname->TabIndex = 5;
			// 
			// numAge
			// 
			this->numAge->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->numAge->Location = System::Drawing::Point(156, 102);
			this->numAge->Name = L"numAge";
			this->numAge->Size = System::Drawing::Size(84, 30);
			this->numAge->TabIndex = 6;
			// 
			// numHeight
			// 
			this->numHeight->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->numHeight->Location = System::Drawing::Point(464, 102);
			this->numHeight->Maximum = System::Decimal(gcnew cli::array< System::Int32 >(4) { 300, 0, 0, 0 });
			this->numHeight->Name = L"numHeight";
			this->numHeight->Size = System::Drawing::Size(84, 30);
			this->numHeight->TabIndex = 7;
			// 
			// numWeight
			// 
			this->numWeight->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->numWeight->Location = System::Drawing::Point(464, 148);
			this->numWeight->Maximum = System::Decimal(gcnew cli::array< System::Int32 >(4) { 300, 0, 0, 0 });
			this->numWeight->Name = L"numWeight";
			this->numWeight->Size = System::Drawing::Size(84, 30);
			this->numWeight->TabIndex = 8;
			// 
			// calculate
			// 
			this->calculate->BackColor = System::Drawing::SystemColors::Highlight;
			this->calculate->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->calculate->ForeColor = System::Drawing::Color::White;
			this->calculate->Location = System::Drawing::Point(66, 188);
			this->calculate->Name = L"calculate";
			this->calculate->Size = System::Drawing::Size(353, 30);
			this->calculate->TabIndex = 9;
			this->calculate->Text = L"Calculate";
			this->calculate->UseVisualStyleBackColor = false;
			this->calculate->Click += gcnew System::EventHandler(this, &MyForm2::calculate_Click);
			// 
			// del
			// 
			this->del->BackColor = System::Drawing::Color::Red;
			this->del->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->del->ForeColor = System::Drawing::SystemColors::ButtonHighlight;
			this->del->Location = System::Drawing::Point(439, 188);
			this->del->Name = L"del";
			this->del->Size = System::Drawing::Size(109, 29);
			this->del->TabIndex = 10;
			this->del->Text = L"Delete";
			this->del->UseVisualStyleBackColor = false;
			this->del->Click += gcnew System::EventHandler(this, &MyForm2::del_Click);
			// 
			// result
			// 
			this->result->AutoSize = true;
			this->result->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->result->Location = System::Drawing::Point(27, 247);
			this->result->Name = L"result";
			this->result->Size = System::Drawing::Size(77, 25);
			this->result->TabIndex = 11;
			this->result->Text = L"Result :";
			// 
			// bmi
			// 
			this->bmi->AutoSize = true;
			this->bmi->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->bmi->Location = System::Drawing::Point(63, 286);
			this->bmi->Name = L"bmi";
			this->bmi->Size = System::Drawing::Size(47, 25);
			this->bmi->TabIndex = 12;
			this->bmi->Text = L"BMI";
			// 
			// status
			// 
			this->status->AutoSize = true;
			this->status->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->status->Location = System::Drawing::Point(63, 338);
			this->status->Name = L"status";
			this->status->Size = System::Drawing::Size(68, 25);
			this->status->TabIndex = 13;
			this->status->Text = L"Status";
			// 
			// txtBMI
			// 
			this->txtBMI->BackColor = System::Drawing::SystemColors::ActiveBorder;
			this->txtBMI->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtBMI->Location = System::Drawing::Point(156, 283);
			this->txtBMI->Name = L"txtBMI";
			this->txtBMI->ReadOnly = true;
			this->txtBMI->Size = System::Drawing::Size(256, 30);
			this->txtBMI->TabIndex = 14;
			// 
			// information
			// 
			this->information->AutoSize = true;
			this->information->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->information->Location = System::Drawing::Point(27, 20);
			this->information->Name = L"information";
			this->information->Size = System::Drawing::Size(119, 25);
			this->information->TabIndex = 15;
			this->information->Text = L"Information :";
			// 
			// textBox1
			// 
			this->textBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->textBox1->Location = System::Drawing::Point(156, 340);
			this->textBox1->Name = L"textBox1";
			this->textBox1->ReadOnly = true;
			this->textBox1->Size = System::Drawing::Size(256, 30);
			this->textBox1->TabIndex = 16;
			// 
			// underweight
			// 
			this->underweight->AutoSize = true;
			this->underweight->BackColor = System::Drawing::SystemColors::Highlight;
			this->underweight->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->underweight->ForeColor = System::Drawing::SystemColors::ButtonHighlight;
			this->underweight->Location = System::Drawing::Point(104, 405);
			this->underweight->Name = L"underweight";
			this->underweight->Size = System::Drawing::Size(121, 25);
			this->underweight->TabIndex = 17;
			this->underweight->Text = L"Underweight";
			// 
			// normal
			// 
			this->normal->AutoSize = true;
			this->normal->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(192)),
				static_cast<System::Int32>(static_cast<System::Byte>(0)));
			this->normal->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->normal->ForeColor = System::Drawing::SystemColors::ButtonHighlight;
			this->normal->Location = System::Drawing::Point(221, 405);
			this->normal->Name = L"normal";
			this->normal->Size = System::Drawing::Size(74, 25);
			this->normal->TabIndex = 18;
			this->normal->Text = L"Normal";
			// 
			// overweight
			// 
			this->overweight->AutoSize = true;
			this->overweight->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(128)),
				static_cast<System::Int32>(static_cast<System::Byte>(0)));
			this->overweight->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->overweight->ForeColor = System::Drawing::SystemColors::ButtonHighlight;
			this->overweight->Location = System::Drawing::Point(290, 405);
			this->overweight->Name = L"overweight";
			this->overweight->Size = System::Drawing::Size(111, 25);
			this->overweight->TabIndex = 19;
			this->overweight->Text = L"Overweight";
			// 
			// obesity
			// 
			this->obesity->AutoSize = true;
			this->obesity->BackColor = System::Drawing::Color::Red;
			this->obesity->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->obesity->ForeColor = System::Drawing::SystemColors::ButtonHighlight;
			this->obesity->Location = System::Drawing::Point(398, 405);
			this->obesity->Name = L"obesity";
			this->obesity->Size = System::Drawing::Size(79, 25);
			this->obesity->TabIndex = 20;
			this->obesity->Text = L"Obesity";
			// 
			// save
			// 
			this->save->BackColor = System::Drawing::Color::MediumOrchid;
			this->save->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->save->Location = System::Drawing::Point(66, 478);
			this->save->Name = L"save";
			this->save->Size = System::Drawing::Size(478, 32);
			this->save->TabIndex = 21;
			this->save->Text = L"Save Information";
			this->save->UseVisualStyleBackColor = false;
			this->save->Click += gcnew System::EventHandler(this, &MyForm2::save_Click);
			// 
			// gender
			// 
			this->gender->Controls->Add(this->female);
			this->gender->Controls->Add(this->male);
			this->gender->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->gender->Location = System::Drawing::Point(55, 148);
			this->gender->Name = L"gender";
			this->gender->Size = System::Drawing::Size(288, 24);
			this->gender->TabIndex = 22;
			this->gender->TabStop = false;
			this->gender->Text = L"Gender";
			// 
			// female
			// 
			this->female->AutoSize = true;
			this->female->Location = System::Drawing::Point(183, -2);
			this->female->Name = L"female";
			this->female->Size = System::Drawing::Size(98, 29);
			this->female->TabIndex = 1;
			this->female->Text = L"Female";
			this->female->UseVisualStyleBackColor = true;
			// 
			// male
			// 
			this->male->AutoSize = true;
			this->male->Checked = true;
			this->male->Location = System::Drawing::Point(101, -2);
			this->male->Name = L"male";
			this->male->Size = System::Drawing::Size(76, 29);
			this->male->TabIndex = 0;
			this->male->TabStop = true;
			this->male->Text = L"Male";
			this->male->UseVisualStyleBackColor = true;
			// 
			// MyForm2
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(616, 543);
			this->Controls->Add(this->gender);
			this->Controls->Add(this->save);
			this->Controls->Add(this->obesity);
			this->Controls->Add(this->overweight);
			this->Controls->Add(this->normal);
			this->Controls->Add(this->underweight);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->information);
			this->Controls->Add(this->txtBMI);
			this->Controls->Add(this->status);
			this->Controls->Add(this->bmi);
			this->Controls->Add(this->result);
			this->Controls->Add(this->del);
			this->Controls->Add(this->calculate);
			this->Controls->Add(this->numWeight);
			this->Controls->Add(this->numHeight);
			this->Controls->Add(this->numAge);
			this->Controls->Add(this->fullname);
			this->Controls->Add(this->weight);
			this->Controls->Add(this->height);
			this->Controls->Add(this->age);
			this->Controls->Add(this->name);
			this->Name = L"MyForm2";
			this->Text = L"MyForm2";
			this->Load += gcnew System::EventHandler(this, &MyForm2::MyForm2_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numAge))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numHeight))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numWeight))->EndInit();
			this->gender->ResumeLayout(false);
			this->gender->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void MyForm2_Load(System::Object^ sender, System::EventArgs^ e) {
	}

	private: System::Void calculate_Click(System::Object^ sender, System::EventArgs^ e) {
		// L?y d? li?u chi?u cao (cm) và cân n?ng (kg) t? giao di?n
		double heightCm = Convert::ToDouble(numHeight->Value);
		double weightKg = Convert::ToDouble(numWeight->Value);

		// Ki?m tra tính h?p l? c?a d? li?u ??u vào
		if (heightCm <= 0 || weightKg <= 0) {
			MessageBox::Show("Vui lòng nh?p chi?u cao và cân n?ng l?n h?n 0.", "L?i nh?p li?u", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		// ??i chi?u cao t? cm sang mét và tính BMI
		double heightM = heightCm / 100.0;
		double bmiValue = weightKg / (heightM * heightM);

		// Hi?n th? k?t qu? BMI làm tròn 2 ch? s? th?p phân
		txtBMI->Text = bmiValue.ToString("0.00");

		// ?ánh giá tr?ng thái và thay ??i màu s?c TextBox (textBox1) d?a trên k?t qu?
		if (bmiValue < 18.5) {
			textBox1->Text = "Underweight";
			textBox1->BackColor = System::Drawing::SystemColors::Highlight;
			textBox1->ForeColor = System::Drawing::Color::White;
		}
		else if (bmiValue >= 18.5 && bmiValue < 25.0) {
			textBox1->Text = "Normal";
			textBox1->BackColor = System::Drawing::Color::FromArgb(0, 192, 0); // Màu xanh lá gi?ng nhãn Normal
			textBox1->ForeColor = System::Drawing::Color::White;
		}
		else if (bmiValue >= 25.0 && bmiValue < 30.0) {
			textBox1->Text = "Overweight";
			textBox1->BackColor = System::Drawing::Color::FromArgb(255, 128, 0); // Màu cam gi?ng nhãn Overweight
			textBox1->ForeColor = System::Drawing::Color::White;
		}
		else {
			textBox1->Text = "Obesity";
			textBox1->BackColor = System::Drawing::Color::Red; // Màu ?? gi?ng nhãn Obesity
			textBox1->ForeColor = System::Drawing::Color::White;
		}
	}

	private: System::Void del_Click(System::Object^ sender, System::EventArgs^ e) {
		// Xóa toàn b? d? li?u trên form ?? nh?p l?i t? ??u
		fullname->Clear();
		numAge->Value = 0;
		numHeight->Value = 0;
		numWeight->Value = 0;
		male->Checked = true; // Tr? v? gi?i tính m?c ??nh
		txtBMI->Clear();

		// ??t l?i tr?ng thái c?a ô Status (textBox1)
		textBox1->Clear();
		textBox1->BackColor = System::Drawing::SystemColors::ActiveBorder;
		textBox1->ForeColor = System::Drawing::SystemColors::WindowText;
	}
	private: System::Void save_Click(System::Object^ sender, System::EventArgs^ e) {
		// Ki?m tra xem ng??i dùng ?ã tính BMI ch?a
		if (fullname->Text == "" || txtBMI->Text == "") {
			MessageBox::Show("Vui lòng nh?p tên và tính BMI tr??c khi l?u!", "Thông báo", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		try {
			// S? d?ng StreamWriter c?a .NET ?? t?o/m? file. Tham s? 'true' có ngh?a là ghi n?i ti?p (append) vào cu?i file c?.
			System::IO::StreamWriter^ file = gcnew System::IO::StreamWriter("BMI_Data.txt", true);

			String^ genderStr = male->Checked ? "Male" : "Female";

			// Ghi các thông tin ra file
			file->WriteLine("Full Name: " + fullname->Text);
			file->WriteLine("Age: " + numAge->Value.ToString());
			file->WriteLine("Gender: " + genderStr);
			file->WriteLine("Height: " + numHeight->Value.ToString() + " cm");
			file->WriteLine("Weight: " + numWeight->Value.ToString() + " kg");
			file->WriteLine("BMI: " + txtBMI->Text);
			file->WriteLine("Status: " + textBox1->Text);
			file->WriteLine("-----------------------------------");

			file->Close(); // ?óng file sau khi ghi xong

			MessageBox::Show("?ã l?u thông tin thành công vào file BMI_Data.txt!", "Thành công", MessageBoxButtons::OK, MessageBoxIcon::Information);
		}
		catch (Exception^ ex) {
			// B?t l?i n?u không th? ghi file (ví d?: thi?u quy?n ghi)
			MessageBox::Show("L?i khi l?u file: " + ex->Message, "L?i", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}
};
}