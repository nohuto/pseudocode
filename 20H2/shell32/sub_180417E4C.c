/*
 * XREFs of sub_180417E4C @ 0x180417E4C
 * Callers:
 *     sub_180417FA4 @ 0x180417FA4 (sub_180417FA4.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180417E4C(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DD2C0, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
