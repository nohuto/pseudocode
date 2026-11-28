/*
 * XREFs of sub_180416208 @ 0x180416208
 * Callers:
 *     sub_180416300 @ 0x180416300 (sub_180416300.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180416208(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805B0480, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
