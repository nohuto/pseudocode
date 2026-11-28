/*
 * XREFs of sub_180463F84 @ 0x180463F84
 * Callers:
 *     sub_180464420 @ 0x180464420 (sub_180464420.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180463F84(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DD8A0, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
