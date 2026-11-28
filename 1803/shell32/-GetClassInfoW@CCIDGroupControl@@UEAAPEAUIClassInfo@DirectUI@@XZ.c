/*
 * XREFs of ?GetClassInfoW@CCIDGroupControl@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x18006E470
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x18006CA10 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ??$IsSubclassOf@VCCIDGroupControl@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1800D20DC (--$IsSubclassOf@VCCIDGroupControl@@@@YAHPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CCIDGroupControl::GetClassInfoW(CCIDGroupControl *this)
{
  return CCIDGroupControl::Class;
}
