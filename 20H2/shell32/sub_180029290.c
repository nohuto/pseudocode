/*
 * XREFs of sub_180029290 @ 0x180029290
 * Callers:
 *     sub_180029090 @ 0x180029090 (sub_180029090.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall sub_180029290(DirectUI::Element *a1, DirectUI::Value **a2)
{
  DirectUI::Value *Value; // rax

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DD050, 2, 0LL);
  *a2 = Value;
  return DirectUI::Value::GetString(Value);
}
