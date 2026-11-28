/*
 * XREFs of sub_18006DC14 @ 0x18006DC14
 * Callers:
 *     sub_18006D7DC @ 0x18006D7DC (sub_18006D7DC.c)
 *     sub_18055E680 @ 0x18055E680 (sub_18055E680.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18006DC14(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_18058F528, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
