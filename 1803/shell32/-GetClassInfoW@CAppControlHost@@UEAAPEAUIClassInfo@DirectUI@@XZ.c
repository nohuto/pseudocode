/*
 * XREFs of ?GetClassInfoW@CAppControlHost@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x18006D400
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x18006CA10 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ??$IsSubclassOf@VCAppControlHost@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1800D1FCC (--$IsSubclassOf@VCAppControlHost@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?OnKeyFocusMoved@CHWNDView@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x1800DB530 (-OnKeyFocusMoved@CHWNDView@@UEAAXPEAVElement@DirectUI@@0@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CAppControlHost::GetClassInfoW(CAppControlHost *this)
{
  return CAppControlHost::Class;
}
