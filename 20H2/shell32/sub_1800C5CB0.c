/*
 * XREFs of sub_1800C5CB0 @ 0x1800C5CB0
 * Callers:
 *     sub_18006D540 @ 0x18006D540 (sub_18006D540.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1800C5CB0(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_18059CED0, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
