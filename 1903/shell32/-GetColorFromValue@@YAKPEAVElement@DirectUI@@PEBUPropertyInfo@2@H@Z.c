/*
 * XREFs of ?GetColorFromValue@@YAKPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x18007BCF4
 * Callers:
 *     ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z @ 0x18007BA78 (-DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x18007BD40 (-GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z.c)
 */

__int64 __fastcall GetColorFromValue(struct DirectUI::Element *a1, const struct DirectUI::PropertyInfo *a2)
{
  struct DirectUI::Value *Value; // rdi
  unsigned int ColorFromValue; // ebx

  Value = DirectUI::Element::GetValue(a1, a2, 2, 0LL);
  ColorFromValue = GetColorFromValue(Value);
  DirectUI::Value::Release(Value);
  return ColorFromValue;
}
