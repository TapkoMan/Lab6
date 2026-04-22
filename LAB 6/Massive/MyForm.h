#pragma once

namespace Massive {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::IO;
	using namespace System::Text;
	using namespace System::Collections::Generic;
	using namespace System::Text::RegularExpressions;

	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();

			// предотвращенияе рекурсии
			updatingFromCode = false;

			// изменение тексбокса 4
			this->textBox4->TextChanged += gcnew System::EventHandler(this, &MyForm::textBox4_TextChanged);

			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			this->button5->Click += gcnew System::EventHandler(this, &MyForm::button5_Click);
		}

	protected:
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::TextBox^ textBox4;
	private: System::Windows::Forms::TextBox^ textBox5;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::RadioButton^ radioButton1;
	private: System::Windows::Forms::RadioButton^ radioButton2;
	private: System::Windows::Forms::RadioButton^ radioButton3;
	private: System::Windows::Forms::RadioButton^ radioButton4;
	private: System::Windows::Forms::RadioButton^ radioButton5;
	private: System::Windows::Forms::RadioButton^ radioButton6;
	private: System::Windows::Forms::RadioButton^ radioButton7;
	private: System::Windows::Forms::RadioButton^ radioButton8;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::TextBox^ textBox6;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::Button^ button5;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::TextBox^ textBox7;
	private: System::Windows::Forms::Label^ label10;

	private: array<int>^ currentArray;
	private: bool updatingFromCode;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->textBox4 = (gcnew System::Windows::Forms::TextBox());
			this->textBox5 = (gcnew System::Windows::Forms::TextBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->radioButton1 = (gcnew System::Windows::Forms::RadioButton());
			this->radioButton2 = (gcnew System::Windows::Forms::RadioButton());
			this->radioButton3 = (gcnew System::Windows::Forms::RadioButton());
			this->radioButton4 = (gcnew System::Windows::Forms::RadioButton());
			this->radioButton5 = (gcnew System::Windows::Forms::RadioButton());
			this->radioButton6 = (gcnew System::Windows::Forms::RadioButton());
			this->radioButton7 = (gcnew System::Windows::Forms::RadioButton());
			this->radioButton8 = (gcnew System::Windows::Forms::RadioButton());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->textBox6 = (gcnew System::Windows::Forms::TextBox());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->textBox7 = (gcnew System::Windows::Forms::TextBox());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Underline)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->label1->ForeColor = System::Drawing::SystemColors::HotTrack;
			this->label1->Location = System::Drawing::Point(12, 9);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(268, 32);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Исходные данные";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->ForeColor = System::Drawing::Color::Black;
			this->label2->Location = System::Drawing::Point(12, 64);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(445, 32);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Количество элементов массива:";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14));
			this->label3->ForeColor = System::Drawing::Color::Black;
			this->label3->Location = System::Drawing::Point(12, 109);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(489, 32);
			this->label3->TabIndex = 2;
			this->label3->Text = L"Минимальное значение диапазона:";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label5->ForeColor = System::Drawing::Color::Black;
			this->label5->Location = System::Drawing::Point(12, 215);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(272, 32);
			this->label5->TabIndex = 4;
			this->label5->Text = L"Исходный массив:";
			// 
			// textBox1
			// 
			this->textBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14));
			this->textBox1->Location = System::Drawing::Point(525, 61);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(128, 39);
			this->textBox1->TabIndex = 5;
			// 
			// textBox2
			// 
			this->textBox2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14));
			this->textBox2->Location = System::Drawing::Point(525, 106);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(128, 39);
			this->textBox2->TabIndex = 6;
			// 
			// textBox3
			// 
			this->textBox3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14));
			this->textBox3->Location = System::Drawing::Point(525, 154);
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(128, 39);
			this->textBox3->TabIndex = 7;
			// 
			// textBox4
			// 
			this->textBox4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14));
			this->textBox4->Location = System::Drawing::Point(18, 259);
			this->textBox4->Name = L"textBox4";
			this->textBox4->Size = System::Drawing::Size(572, 39);
			this->textBox4->TabIndex = 8;
			// 
			// textBox5
			// 
			this->textBox5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14));
			this->textBox5->Location = System::Drawing::Point(12, 682);
			this->textBox5->Name = L"textBox5";
			this->textBox5->Size = System::Drawing::Size(618, 39);
			this->textBox5->TabIndex = 9;
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label6->Location = System::Drawing::Point(6, 637);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(312, 32);
			this->label6->TabIndex = 10;
			this->label6->Text = L"Результат операции:";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Underline)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->label7->ForeColor = System::Drawing::SystemColors::HotTrack;
			this->label7->Location = System::Drawing::Point(12, 353);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(326, 32);
			this->label7->TabIndex = 11;
			this->label7->Text = L"Операции с массивом";
			// 
			// radioButton1
			// 
			this->radioButton1->AutoSize = true;
			this->radioButton1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14));
			this->radioButton1->Location = System::Drawing::Point(7, 403);
			this->radioButton1->Name = L"radioButton1";
			this->radioButton1->Size = System::Drawing::Size(278, 36);
			this->radioButton1->TabIndex = 12;
			this->radioButton1->TabStop = true;
			this->radioButton1->Text = L"Сумма элементов";
			this->radioButton1->UseVisualStyleBackColor = true;
			// 
			// radioButton2
			// 
			this->radioButton2->AutoSize = true;
			this->radioButton2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14));
			this->radioButton2->Location = System::Drawing::Point(7, 442);
			this->radioButton2->Name = L"radioButton2";
			this->radioButton2->Size = System::Drawing::Size(287, 36);
			this->radioButton2->TabIndex = 13;
			this->radioButton2->TabStop = true;
			this->radioButton2->Text = L"Среднее значение";
			this->radioButton2->UseVisualStyleBackColor = true;
			// 
			// radioButton3
			// 
			this->radioButton3->AutoSize = true;
			this->radioButton3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14));
			this->radioButton3->Location = System::Drawing::Point(7, 484);
			this->radioButton3->Name = L"radioButton3";
			this->radioButton3->Size = System::Drawing::Size(347, 36);
			this->radioButton3->TabIndex = 14;
			this->radioButton3->TabStop = true;
			this->radioButton3->Text = L"Минимальный элемент";
			this->radioButton3->UseVisualStyleBackColor = true;
			// 
			// radioButton4
			// 
			this->radioButton4->AutoSize = true;
			this->radioButton4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14));
			this->radioButton4->Location = System::Drawing::Point(7, 526);
			this->radioButton4->Name = L"radioButton4";
			this->radioButton4->Size = System::Drawing::Size(359, 36);
			this->radioButton4->TabIndex = 15;
			this->radioButton4->TabStop = true;
			this->radioButton4->Text = L"Максимальный элемент";
			this->radioButton4->UseVisualStyleBackColor = true;
			// 
			// radioButton5
			// 
			this->radioButton5->AutoSize = true;
			this->radioButton5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14));
			this->radioButton5->Location = System::Drawing::Point(291, 403);
			this->radioButton5->Name = L"radioButton5";
			this->radioButton5->Size = System::Drawing::Size(277, 36);
			this->radioButton5->TabIndex = 16;
			this->radioButton5->TabStop = true;
			this->radioButton5->Text = L"Чётные элементы";
			this->radioButton5->UseVisualStyleBackColor = true;
			// 
			// radioButton6
			// 
			this->radioButton6->AutoSize = true;
			this->radioButton6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14));
			this->radioButton6->Location = System::Drawing::Point(300, 442);
			this->radioButton6->Name = L"radioButton6";
			this->radioButton6->Size = System::Drawing::Size(309, 36);
			this->radioButton6->TabIndex = 17;
			this->radioButton6->TabStop = true;
			this->radioButton6->Text = L"Нечётные элементы";
			this->radioButton6->UseVisualStyleBackColor = true;
			// 
			// radioButton7
			// 
			this->radioButton7->AutoSize = true;
			this->radioButton7->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14));
			this->radioButton7->Location = System::Drawing::Point(360, 484);
			this->radioButton7->Name = L"radioButton7";
			this->radioButton7->Size = System::Drawing::Size(416, 36);
			this->radioButton7->TabIndex = 18;
			this->radioButton7->TabStop = true;
			this->radioButton7->Text = L"Сортировка по возрастанию";
			this->radioButton7->UseVisualStyleBackColor = true;
			// 
			// radioButton8
			// 
			this->radioButton8->AutoSize = true;
			this->radioButton8->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14));
			this->radioButton8->Location = System::Drawing::Point(372, 526);
			this->radioButton8->Name = L"radioButton8";
			this->radioButton8->Size = System::Drawing::Size(377, 36);
			this->radioButton8->TabIndex = 19;
			this->radioButton8->TabStop = true;
			this->radioButton8->Text = L"Сортировка по убыванию";
			this->radioButton8->UseVisualStyleBackColor = true;
			// 
			// button1
			// 
			this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button1->Location = System::Drawing::Point(1025, 12);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(237, 50);
			this->button1->TabIndex = 20;
			this->button1->Text = L"Генерация массива";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// button2
			// 
			this->button2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button2->Location = System::Drawing::Point(1025, 171);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(237, 50);
			this->button2->TabIndex = 21;
			this->button2->Text = L"Ввод из файла";
			this->button2->UseVisualStyleBackColor = true;
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label8->Location = System::Drawing::Point(1019, 80);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(256, 32);
			this->label8->TabIndex = 22;
			this->label8->Text = L"Имя файла ввода:";
			// 
			// textBox6
			// 
			this->textBox6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox6->Location = System::Drawing::Point(1025, 115);
			this->textBox6->Name = L"textBox6";
			this->textBox6->Size = System::Drawing::Size(237, 39);
			this->textBox6->TabIndex = 23;
			// 
			// button3
			// 
			this->button3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14));
			this->button3->Location = System::Drawing::Point(1041, 269);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(221, 77);
			this->button3->TabIndex = 24;
			this->button3->Text = L"Выполнить";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm::button3_Click);
			// 
			// button4
			// 
			this->button4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14));
			this->button4->Location = System::Drawing::Point(1074, 713);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(188, 47);
			this->button4->TabIndex = 25;
			this->button4->Text = L"Закрыть";
			this->button4->UseVisualStyleBackColor = true;
			this->button4->Click += gcnew System::EventHandler(this, &MyForm::button4_Click);
			// 
			// button5
			// 
			this->button5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14));
			this->button5->Location = System::Drawing::Point(967, 495);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(295, 50);
			this->button5->TabIndex = 26;
			this->button5->Text = L"Сохранить в файл";
			this->button5->UseVisualStyleBackColor = true;
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14));
			this->label9->Location = System::Drawing::Point(999, 405);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(276, 32);
			this->label9->TabIndex = 27;
			this->label9->Text = L"Имя файла вывода:";
			// 
			// textBox7
			// 
			this->textBox7->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14));
			this->textBox7->Location = System::Drawing::Point(1025, 438);
			this->textBox7->Name = L"textBox7";
			this->textBox7->Size = System::Drawing::Size(237, 39);
			this->textBox7->TabIndex = 28;
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14));
			this->label10->ForeColor = System::Drawing::Color::Black;
			this->label10->Location = System::Drawing::Point(12, 157);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(501, 32);
			this->label10->TabIndex = 29;
			this->label10->Text = L"Максимальное значение диапазона:";
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1274, 772);
			this->Controls->Add(this->label10);
			this->Controls->Add(this->textBox7);
			this->Controls->Add(this->label9);
			this->Controls->Add(this->button5);
			this->Controls->Add(this->button4);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->textBox6);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->radioButton8);
			this->Controls->Add(this->radioButton7);
			this->Controls->Add(this->radioButton6);
			this->Controls->Add(this->radioButton5);
			this->Controls->Add(this->radioButton4);
			this->Controls->Add(this->radioButton3);
			this->Controls->Add(this->radioButton2);
			this->Controls->Add(this->radioButton1);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->textBox5);
			this->Controls->Add(this->textBox4);
			this->Controls->Add(this->textBox3);
			this->Controls->Add(this->textBox2);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->MaximizeBox = false;
			this->Name = L"MyForm";
			this->Text = L"Обработка массива";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion


	private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}


	private: void UpdateTextBox4FromArray() {
		updatingFromCode = true;

		if (currentArray != nullptr && currentArray->Length > 0) {
			textBox4->Text = ArrayToString(currentArray);
		}
		else {
			textBox4->Text = "";
		}

		updatingFromCode = false;
	}

		   // Вспомогательный метод для обновления исходных данных из массива
	private: void UpdateSourceDataFromArray() {
		if (currentArray != nullptr && currentArray->Length > 0) {
			textBox1->Text = currentArray->Length.ToString();

			int min = currentArray[0];
			int max = currentArray[0];

			for (int i = 1; i < currentArray->Length; i++) {
				if (currentArray[i] < min) min = currentArray[i];
				if (currentArray[i] > max) max = currentArray[i];
			}

			textBox2->Text = min.ToString();
			textBox3->Text = max.ToString();
		}
		else {
			textBox1->Text = "";
			textBox2->Text = "";
			textBox3->Text = "";
		}
	}

	private: String^ ArrayToString(array<int>^ arr) {
		if (arr == nullptr || arr->Length == 0) return "";

		StringBuilder^ sb = gcnew StringBuilder();
		for (int i = 0; i < arr->Length; i++) {
			sb->Append(arr[i].ToString());
			if (i < arr->Length - 1) sb->Append(" ");
		}
		return sb->ToString();
	}

		   // Кнопка генерации массива
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		int z, x, y;

		if (!Int32::TryParse(textBox1->Text, z)) {
			MessageBox::Show("Введите целое число в поле 'Количество элементов'", "Ошибка");
			return;
		}
		if (!Int32::TryParse(textBox2->Text, x)) {
			MessageBox::Show("Введите целое число в поле 'Минимум'", "Ошибка");
			return;
		}
		if (!Int32::TryParse(textBox3->Text, y)) {
			MessageBox::Show("Введите целое число в поле 'Максимум'", "Ошибка");
			return;
		}

		if (z <= 0) {
			MessageBox::Show("Количество элементов должно быть больше 0", "Ошибка");
			return;
		}
		if (x > y) {
			MessageBox::Show("Минимум не может быть больше максимума", "Ошибка");
			return;
		}
		// генерация массива
		currentArray = gcnew array<int>(z);
		Random^ rnd = gcnew Random();

		for (int i = 0; i < z; i++) {
			currentArray[i] = rnd->Next(x, y + 1);
		}

		UpdateTextBox4FromArray();
		textBox5->Text = "";
	}

		   // 1. Сумма элементов - возвращает int
	private: int CalculateSum() {
		int sum = 0;
		for (int i = 0; i < currentArray->Length; i++) sum += currentArray[i];
		return sum;
	}

		   // 2. Среднее значение - возвращает double
	private: double CalculateAverage() {
		int sum = CalculateSum();
		return (double)sum / currentArray->Length;
	}

		   // 3. Минимальный элемент - возвращает int
	private: int FindMinimum() {
		int min = currentArray[0];
		for (int i = 1; i < currentArray->Length; i++) {
			if (currentArray[i] < min) min = currentArray[i];
		}
		return min;
	}

		   // 4. Максимальный элемент - возвращает int
	private: int FindMaximum() {
		int max = currentArray[0];
		for (int i = 1; i < currentArray->Length; i++) {
			if (currentArray[i] > max) max = currentArray[i];
		}
		return max;
	}

		   // 5. Чётные элементы - возвращает array<int>^

private: array<int>^ GetEvenElements() {

	array<int>^ evenArray = gcnew array<int>(currentArray->Length);

	int index = 0;
	for (int i = 0; i < currentArray->Length; i++) {
		if (currentArray[i] % 2 == 0) {
			evenArray[index++] = currentArray[i];
		}
	}

	Array::Resize(evenArray, index);
	return evenArray;
}

private: array<int>^ GetOddElements() {

	array<int>^ oddArray = gcnew array<int>(currentArray->Length);

	int index = 0;
	for (int i = 0; i < currentArray->Length; i++) {
		if (currentArray[i] % 2 != 0) {
			oddArray[index++] = currentArray[i];
		}
	}


	Array::Resize(oddArray, index);
	return oddArray;
}

		   // 7. Сортировка по возрастанию - возвращает array<int>^
	private: array<int>^ SortAscending() {
		array<int>^ sortedArray = gcnew array<int>(currentArray->Length);
		Array::Copy(currentArray, sortedArray, currentArray->Length);
		Array::Sort(sortedArray);
		return sortedArray;
	}

		   // 8. Сортировка по убыванию - возвращает array<int>^
	private: array<int>^ SortDescending() {
		array<int>^ sortedArray = gcnew array<int>(currentArray->Length);
		Array::Copy(currentArray, sortedArray, currentArray->Length);
		Array::Sort(sortedArray);
		Array::Reverse(sortedArray);
		return sortedArray;
	}

		   // Кнопка выполнения
	private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
		if (currentArray == nullptr || currentArray->Length == 0) {
			MessageBox::Show("Сгенерируйте или загрузите массив из файла!", "Ошибка");
			return;
		}

		if (radioButton1->Checked) {
			int sum = CalculateSum();
			textBox5->Text = "Сумма элементов: " + sum.ToString();
		}
		else if (radioButton2->Checked) {
			double average = CalculateAverage();
			textBox5->Text = "Среднее значение: " + average.ToString("F2");
		}
		else if (radioButton3->Checked) {
			int min = FindMinimum();
			textBox5->Text = "Минимальный элемент: " + min.ToString();
		}
		else if (radioButton4->Checked) {
			int max = FindMaximum();
			textBox5->Text = "Максимальный элемент: " + max.ToString();
		}
		else if (radioButton5->Checked) {
			array<int>^ evenArray = GetEvenElements();
			if (evenArray->Length == 0) {
				textBox5->Text = "Чётные элементы: нет элементов";
			}
			else {
				textBox5->Text = "Чётные элементы: " + ArrayToString(evenArray);
			}
		}
		else if (radioButton6->Checked) {
			array<int>^ oddArray = GetOddElements();
			if (oddArray->Length == 0) {
				textBox5->Text = "Нечётные элементы: нет элементов";
			}
			else {
				textBox5->Text = "Нечётные элементы: " + ArrayToString(oddArray);
			}
		}
		else if (radioButton7->Checked) {
			array<int>^ sortedArray = SortAscending();
			textBox5->Text = "Сортировка по возрастанию: " + ArrayToString(sortedArray);
		}
		else if (radioButton8->Checked) {
			array<int>^ sortedArray = SortDescending();
			textBox5->Text = "Сортировка по убыванию: " + ArrayToString(sortedArray);
		}
		else {
			MessageBox::Show("Выберите операцию!", "Ошибка");
		}
	}

		   // изменение текстбокса 4
	private: System::Void textBox4_TextChanged(System::Object^ sender, System::EventArgs^ e) {
		if (updatingFromCode) return;
		updatingFromCode = true;

		String^ text = textBox4->Text;

		if (String::IsNullOrWhiteSpace(text)) {
			currentArray = nullptr;
			UpdateSourceDataFromArray();
			updatingFromCode = false;
			return;
		}

		array<String^>^ parts = text->Split(gcnew array<wchar_t>{' '}, StringSplitOptions::RemoveEmptyEntries);
		List<int>^ numbers = gcnew List<int>();

		for (int i = 0; i < parts->Length; i++) {
			int value;
			if (Int32::TryParse(parts[i], value)) {
				numbers->Add(value);
			}
		}

		if (numbers->Count > 0) {
			currentArray = numbers->ToArray();
			UpdateSourceDataFromArray();
		}

		updatingFromCode = false;
	}

		   // Извлечение чисел из текста
	private: array<int>^ ExtractNumbersFromText(String^ text) {
		if (String::IsNullOrEmpty(text)) return nullptr;

		List<int>^ numbers = gcnew List<int>();

		// Регулярное выражение для поиска целых чисел (включая отрицательные)
		Regex^ regex = gcnew Regex("-?\\d+");
		MatchCollection^ matches = regex->Matches(text);

		for each(Match ^ match in matches) {
			int value;
			if (Int32::TryParse(match->Value, value)) {
				numbers->Add(value);
			}
		}

		return numbers->Count > 0 ? numbers->ToArray() : nullptr;
	}

		   // Обработчик для кнопки "Ввод из файла"
	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
		OpenFileDialog^ openFileDialog = gcnew OpenFileDialog();
		openFileDialog->Title = "Выберите текстовый файл с массивом";
		openFileDialog->Filter = "Текстовые файлы (*.txt)|*.txt|Все файлы (*.*)|*.*";
		openFileDialog->FilterIndex = 1;

		if (openFileDialog->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
			try {
				String^ fileName = openFileDialog->FileName;
				textBox6->Text = Path::GetFileName(fileName);

				// Читаем файл
				String^ fileContent = File::ReadAllText(fileName, Encoding::UTF8);

				// Извлекаем числа
				currentArray = ExtractNumbersFromText(fileContent);

				if (currentArray != nullptr && currentArray->Length > 0) {
					UpdateTextBox4FromArray();
					UpdateSourceDataFromArray();
					textBox5->Text = "";
					MessageBox::Show("Файл успешно загружен!\nНайдено чисел: " + currentArray->Length,
						"Успех", MessageBoxButtons::OK, MessageBoxIcon::Information);
				}
				else {
					currentArray = nullptr;
					UpdateTextBox4FromArray();
					UpdateSourceDataFromArray();
					MessageBox::Show("В файле не найдено чисел!", "Предупреждение",
						MessageBoxButtons::OK, MessageBoxIcon::Warning);
				}
			}
			catch (Exception^ ex) {
				MessageBox::Show("Ошибка при чтении файла: " + ex->Message, "Ошибка");
			}
		}
	}

		   // Обработчик для кнопки "Сохранить в файл"
	private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e) {
		if (currentArray == nullptr || currentArray->Length == 0) {
			MessageBox::Show("Нет данных для сохранения!", "Ошибка");
			return;
		}

		SaveFileDialog^ saveFileDialog = gcnew SaveFileDialog();
		saveFileDialog->Title = "Сохранить массив в файл";
		saveFileDialog->Filter = "Текстовые файлы (*.txt)|*.txt|Все файлы (*.*)|*.*";
		saveFileDialog->FilterIndex = 1;
		saveFileDialog->OverwritePrompt = true;

		if (!String::IsNullOrWhiteSpace(textBox7->Text)) {
			String^ fileName = textBox7->Text->Trim();
			if (!fileName->EndsWith(".txt")) fileName += ".txt";
			saveFileDialog->FileName = fileName;
		}

		if (saveFileDialog->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
			try {
				String^ fileName = saveFileDialog->FileName;
				textBox7->Text = Path::GetFileName(fileName);

				File::WriteAllText(fileName, ArrayToString(currentArray), Encoding::UTF8);
				MessageBox::Show("Файл успешно сохранен!", "Успех");
			}
			catch (Exception^ ex) {
				MessageBox::Show("Ошибка при сохранении файла: " + ex->Message, "Ошибка");
			}
		}
	}
	};
}