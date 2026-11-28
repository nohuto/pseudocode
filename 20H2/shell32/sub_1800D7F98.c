/*
 * XREFs of sub_1800D7F98 @ 0x1800D7F98
 * Callers:
 *     sub_1800C5FA0 @ 0x1800C5FA0 (sub_1800C5FA0.c)
 *     sub_1800D7C4C @ 0x1800D7C4C (sub_1800D7C4C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800D7F98(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805A33B8, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
