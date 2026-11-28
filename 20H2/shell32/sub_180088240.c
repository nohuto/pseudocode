/*
 * XREFs of sub_180088240 @ 0x180088240
 * Callers:
 *     sub_180087FC4 @ 0x180087FC4 (sub_180087FC4.c)
 * Callees:
 *     sub_180088290 @ 0x180088290 (sub_180088290.c)
 */

__int64 __fastcall sub_180088240(DirectUI::Element *a1, const struct DirectUI::PropertyInfo *a2)
{
  DirectUI::Value *Value; // rdi
  unsigned int v3; // ebx

  Value = DirectUI::Element::GetValue(a1, a2, 2, 0LL);
  v3 = sub_180088290(Value);
  DirectUI::Value::Release(Value);
  return v3;
}
