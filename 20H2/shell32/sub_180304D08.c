/*
 * XREFs of sub_180304D08 @ 0x180304D08
 * Callers:
 *     sub_180306460 @ 0x180306460 (sub_180306460.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180304D08(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DBF90, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
