/*
 * XREFs of ?GetInitialSize@CDUISizerElement@@QEAAHXZ @ 0x1800A4670
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x1800A426C (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x1800A5860 (-_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUISizerElement::GetInitialSize(CDUISizerElement *this)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_18056CF98, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
