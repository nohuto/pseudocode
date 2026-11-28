/*
 * XREFs of ?GetClassInfoW@CDUISizerElement@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x18006D410
 * Callers:
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x18006C83C (-GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x18006CA10 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CDUISizerElement::GetClassInfoW(CDUISizerElement *this)
{
  return CDUISizerElement::Class;
}
