/*
 * XREFs of sub_1800291D8 @ 0x1800291D8
 * Callers:
 *     sub_180028FEC @ 0x180028FEC (sub_180028FEC.c)
 *     sub_180029090 @ 0x180029090 (sub_180029090.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800291D8(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DD010, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
