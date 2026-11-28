/*
 * XREFs of ?GetReservedTargetId@CDUISizerElement@@QEAAGXZ @ 0x1800A5910
 * Callers:
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x1800A3FB0 (-LayoutInitialized@CDUISizerElement@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUISizerElement::GetReservedTargetId(CDUISizerElement *this)
{
  DirectUI::Value *Value; // rdi
  unsigned __int16 Atom; // bx

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_18056D148, 2, 0LL);
  Atom = DirectUI::Value::GetAtom(Value);
  DirectUI::Value::Release(Value);
  return Atom;
}
