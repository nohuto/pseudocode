/*
 * XREFs of sub_1800D7FF4 @ 0x1800D7FF4
 * Callers:
 *     sub_1800D7C4C @ 0x1800D7C4C (sub_1800D7C4C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1800D7FF4(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805A3388, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
