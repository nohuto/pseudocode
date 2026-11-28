/*
 * XREFs of sub_1803046B4 @ 0x1803046B4
 * Callers:
 *     sub_180306650 @ 0x180306650 (sub_180306650.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803046B4(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DBDE0, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
