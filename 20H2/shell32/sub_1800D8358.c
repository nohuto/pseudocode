/*
 * XREFs of sub_1800D8358 @ 0x1800D8358
 * Callers:
 *     sub_1800D7990 @ 0x1800D7990 (sub_1800D7990.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800D8358(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned __int16 Atom; // bx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805A3418, 2, 0LL);
  Atom = DirectUI::Value::GetAtom(Value);
  DirectUI::Value::Release(Value);
  return Atom;
}
