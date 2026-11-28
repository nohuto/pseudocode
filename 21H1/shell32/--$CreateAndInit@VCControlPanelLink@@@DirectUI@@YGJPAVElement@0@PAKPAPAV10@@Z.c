/*
 * XREFs of ??$CreateAndInit@VCControlPanelLink@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z @ 0x698DF2EE
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCControlPanelLink@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCControlPanelLink@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F2C20 (-CreateInstance@-$ClassInfo@VCControlPanelLink@@VAccessibleButton@DirectUI@@V-$StandardCreator@V.c)
 * Callees:
 *     ??0CControlPanelLink@@QAE@XZ @ 0x698DF34B (--0CControlPanelLink@@QAE@XZ.c)
 */

int __fastcall DirectUI::CreateAndInit<CControlPanelLink>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::AccessibleButton **a3)
{
  HANDLE ProcessHeap; // eax
  CControlPanelLink *v5; // eax
  DirectUI::AccessibleButton *v6; // esi
  int v7; // edi
  SIZE_T v9; // [esp-4h] [ebp-14h]

  LODWORD(v9) = 260;
  *a3 = 0;
  ProcessHeap = GetProcessHeap();
  v5 = (CControlPanelLink *)HeapAlloc(ProcessHeap, 8u, v9);
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  CControlPanelLink::CControlPanelLink(v5);
  v7 = DirectUI::AccessibleButton::Initialize(v6, a1, a2);
  if ( v7 < 0 )
    DirectUI::Element::Destroy(v6, 0);
  else
    *a3 = v6;
  return v7;
}
