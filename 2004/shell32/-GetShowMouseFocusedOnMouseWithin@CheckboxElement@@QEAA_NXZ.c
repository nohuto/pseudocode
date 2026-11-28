/*
 * XREFs of ?GetShowMouseFocusedOnMouseWithin@CheckboxElement@@QEAA_NXZ @ 0x180463600
 * Callers:
 *     ?OnPropertyChanged@CheckboxElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180463CA0 (-OnPropertyChanged@CheckboxElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CheckboxElement::GetShowMouseFocusedOnMouseWithin(CheckboxElement *this)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(
            this,
            (const struct DirectUI::PropertyInfo *(*)(void))CheckboxElement::ShowMouseFocusedOnMouseWithinProp,
            2,
            0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
