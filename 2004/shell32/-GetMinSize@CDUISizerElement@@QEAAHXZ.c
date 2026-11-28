/*
 * XREFs of ?GetMinSize@CDUISizerElement@@QEAAHXZ @ 0x1800CD654
 * Callers:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x1800CD21C (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ @ 0x18055DBF0 (-_AdjustTargetSize@CDUISizerElement@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUISizerElement::GetMinSize(CDUISizerElement *this)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_18059BB50, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
