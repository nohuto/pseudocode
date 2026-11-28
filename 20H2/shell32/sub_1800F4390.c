/*
 * XREFs of sub_1800F4390 @ 0x1800F4390
 * Callers:
 *     sub_1800F3D14 @ 0x1800F3D14 (sub_1800F3D14.c)
 * Callees:
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     sub_180108BF0 @ 0x180108BF0 (sub_180108BF0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1800F4390(DirectUI::Element *a1)
{
  DirectUI::Element *Parent; // rax
  DirectUI::Value *Value; // rbx
  const wchar_t *String; // rax
  int v5; // ebx
  DirectUI::Element *v6; // rax
  DirectUI::Value *v7; // rdi
  const wchar_t *v8; // rdx
  DirectUI::Value *v10; // [rsp+48h] [rbp+10h] BYREF
  DirectUI::Value *v11; // [rsp+50h] [rbp+18h] BYREF

  Parent = DirectUI::Element::GetParent(a1);
  Value = DirectUI::Element::GetValue(Parent, (const struct DirectUI::PropertyInfo *)&off_18059F868, 1, 0LL);
  v11 = 0LL;
  sub_1800C5FE4(&v11);
  v11 = Value;
  if ( (DirectUI::Value *)DirectUI::Value::GetUnset() == Value )
    String = L"SplitButtonStyle";
  else
    String = DirectUI::Value::GetString(Value);
  v5 = sub_180108BF0((char *)a1 + 312, String, -1LL);
  if ( v5 >= 0 )
  {
    v6 = DirectUI::Element::GetParent(a1);
    v7 = DirectUI::Element::GetValue(v6, (const struct DirectUI::PropertyInfo *)&off_18059F838, 1, 0LL);
    v10 = 0LL;
    sub_1800C5FE4(&v10);
    v10 = v7;
    if ( (DirectUI::Value *)DirectUI::Value::GetUnset() == v7 )
      v8 = L"TaskButtonStyle";
    else
      v8 = DirectUI::Value::GetString(v7);
    v5 = sub_180108BF0((char *)a1 + 336, v8, -1LL);
    sub_1800C5FE4(&v10);
  }
  sub_1800C5FE4(&v11);
  return (unsigned int)v5;
}
