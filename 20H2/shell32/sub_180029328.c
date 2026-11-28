/*
 * XREFs of sub_180029328 @ 0x180029328
 * Callers:
 *     sub_180027F80 @ 0x180027F80 (sub_180027F80.c)
 *     sub_180029090 @ 0x180029090 (sub_180029090.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180029328(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DD090, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
