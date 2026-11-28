/*
 * XREFs of sub_18055F0C0 @ 0x18055F0C0
 * Callers:
 *     sub_18055ED60 @ 0x18055ED60 (sub_18055ED60.c)
 * Callees:
 *     sub_18055EB34 @ 0x18055EB34 (sub_18055EB34.c)
 */

void __fastcall sub_18055F0C0(IUnknown **a1)
{
  unsigned __int8 v2; // bl
  DirectUI::Value *Value; // r14
  unsigned __int16 *String; // rsi
  DirectUI::Value *v5; // r15
  unsigned __int16 *v6; // rbp
  DirectUI::Value *v7; // r12
  const WCHAR *v8; // rax

  v2 = 1;
  Value = DirectUI::Element::GetValue(
            (DirectUI::Element *)a1,
            (const struct DirectUI::PropertyInfo *)&off_1805B05D0,
            1,
            0LL);
  if ( Value == (DirectUI::Value *)DirectUI::Value::GetUnset() )
    String = 0LL;
  else
    String = (unsigned __int16 *)DirectUI::Value::GetString(Value);
  v5 = DirectUI::Element::GetValue(
         (DirectUI::Element *)a1,
         (const struct DirectUI::PropertyInfo *)&off_1805B05A0,
         1,
         0LL);
  if ( v5 == (DirectUI::Value *)DirectUI::Value::GetUnset() )
    v6 = 0LL;
  else
    v6 = (unsigned __int16 *)DirectUI::Value::GetString(v5);
  v7 = DirectUI::Element::GetValue(
         (DirectUI::Element *)a1,
         (const struct DirectUI::PropertyInfo *)&off_1805B0570,
         1,
         0LL);
  if ( v7 == (DirectUI::Value *)DirectUI::Value::GetUnset() )
    v8 = 0LL;
  else
    v8 = DirectUI::Value::GetString(v7);
  if ( !v8 || StrCmpICW(v8, L"true") )
    v2 = 0;
  sub_18055EB34(String, v6, a1[27], v2);
  DirectUI::Value::Release(Value);
  DirectUI::Value::Release(v5);
  DirectUI::Value::Release(v7);
}
