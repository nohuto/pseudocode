/*
 * XREFs of sub_180304A44 @ 0x180304A44
 * Callers:
 *     sub_180306460 @ 0x180306460 (sub_180306460.c)
 *     sub_180306590 @ 0x180306590 (sub_180306590.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180304A44(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DBF70, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
