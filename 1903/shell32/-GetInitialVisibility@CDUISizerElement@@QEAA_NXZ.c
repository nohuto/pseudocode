/*
 * XREFs of ?GetInitialVisibility@CDUISizerElement@@QEAA_NXZ @ 0x1800C3BF4
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x1800C297C (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CDUISizerElement::GetInitialVisibility(CDUISizerElement *this)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_180572708, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
