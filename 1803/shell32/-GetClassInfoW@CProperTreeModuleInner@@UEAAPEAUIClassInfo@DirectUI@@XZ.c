/*
 * XREFs of ?GetClassInfoW@CProperTreeModuleInner@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x18006E6C0
 * Callers:
 *     ?GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z @ 0x1800695F0 (-GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x18006C83C (-GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CProperTreeModuleInner::GetClassInfoW(CProperTreeModuleInner *this)
{
  return CProperTreeModuleInner::Class;
}
