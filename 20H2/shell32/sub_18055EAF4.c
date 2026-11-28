/*
 * XREFs of sub_18055EAF4 @ 0x18055EAF4
 * Callers:
 *     sub_18055ED60 @ 0x18055ED60 (sub_18055ED60.c)
 *     sub_18055EF40 @ 0x18055EF40 (sub_18055EF40.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall sub_18055EAF4(DirectUI::Element *a1, DirectUI::Value **a2)
{
  DirectUI::Value *Value; // rax

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805B0540, 2, 0LL);
  *a2 = Value;
  return DirectUI::Value::GetString(Value);
}
