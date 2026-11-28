/*
 * XREFs of ?GetClassInfoW@ViewControl@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x18006B7C0
 * Callers:
 *     ?GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z @ 0x1800695F0 (-GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall ViewControl::GetClassInfoW(ViewControl *this)
{
  return ViewControl::Class;
}
