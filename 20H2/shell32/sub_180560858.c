/*
 * XREFs of sub_180560858 @ 0x180560858
 * Callers:
 *     sub_18056078C @ 0x18056078C (sub_18056078C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180560858(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned __int16 Atom; // bx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805B0660, 2, 0LL);
  Atom = DirectUI::Value::GetAtom(Value);
  DirectUI::Value::Release(Value);
  return Atom;
}
