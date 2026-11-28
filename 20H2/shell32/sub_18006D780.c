/*
 * XREFs of sub_18006D780 @ 0x18006D780
 * Callers:
 *     sub_18006D600 @ 0x18006D600 (sub_18006D600.c)
 *     sub_18006DAA0 @ 0x18006DAA0 (sub_18006DAA0.c)
 *     sub_1800D7990 @ 0x1800D7990 (sub_1800D7990.c)
 *     sub_18055E510 @ 0x18055E510 (sub_18055E510.c)
 *     sub_18055E770 @ 0x18055E770 (sub_18055E770.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18006D780(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_18058F4C8, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
