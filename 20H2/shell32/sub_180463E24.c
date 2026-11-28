/*
 * XREFs of sub_180463E24 @ 0x180463E24
 * Callers:
 *     sub_180465580 @ 0x180465580 (sub_180465580.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180463E24(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DD820, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
