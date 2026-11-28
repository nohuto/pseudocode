/*
 * XREFs of ?GetInitialSize@CDUISizerElement@@QEAAHXZ @ 0x18006FE00
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x18006F9FC (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x1800708E4 (-_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUISizerElement::GetInitialSize(CDUISizerElement *this)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_18056BFA0, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
