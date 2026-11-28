/*
 * XREFs of sub_18055E4A8 @ 0x18055E4A8
 * Callers:
 *     sub_18055E510 @ 0x18055E510 (sub_18055E510.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18055E4A8(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805B04B0, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
