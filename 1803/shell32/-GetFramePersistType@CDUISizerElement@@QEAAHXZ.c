/*
 * XREFs of ?GetFramePersistType@CDUISizerElement@@QEAAHXZ @ 0x18006D4A0
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x18006D62C (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x18006D7BC (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUISizerElement::GetFramePersistType(CDUISizerElement *this)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_1804F4BB8, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
