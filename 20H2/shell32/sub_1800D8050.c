/*
 * XREFs of sub_1800D8050 @ 0x1800D8050
 * Callers:
 *     sub_18006DF38 @ 0x18006DF38 (sub_18006DF38.c)
 *     sub_1800D7C4C @ 0x1800D7C4C (sub_1800D7C4C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800D8050(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805A3358, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
