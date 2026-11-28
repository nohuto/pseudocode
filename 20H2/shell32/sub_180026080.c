/*
 * XREFs of sub_180026080 @ 0x180026080
 * Callers:
 *     sub_1800AA3F0 @ 0x1800AA3F0 (sub_1800AA3F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180026080(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DC5B0, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
