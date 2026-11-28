/*
 * XREFs of sub_18040AFC4 @ 0x18040AFC4
 * Callers:
 *     sub_1800233A0 @ 0x1800233A0 (sub_1800233A0.c)
 *     sub_18040AC14 @ 0x18040AC14 (sub_18040AC14.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18040AFC4(DirectUI::Element *a1)
{
  DirectUI::Element *v1; // rsi
  DirectUI::Value *Value; // rdi
  const unsigned __int16 *String; // rax
  struct DirectUI::Value *v4; // rax
  DirectUI::Value *v5; // rbx

  v1 = (DirectUI::Element *)*((_QWORD *)a1 + 31);
  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_180598218, 2, 0LL);
  String = DirectUI::Value::GetString(Value);
  v4 = DirectUI::Value::CreateString(String, 0LL);
  v5 = v4;
  if ( v4 )
  {
    DirectUI::Element::SetValue(v1, (const struct DirectUI::PropertyInfo *)&off_1805B0630, 1, v4);
    DirectUI::Value::Release(v5);
  }
  DirectUI::Value::Release(Value);
}
