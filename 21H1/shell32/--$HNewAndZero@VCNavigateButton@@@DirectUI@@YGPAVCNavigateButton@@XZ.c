/*
 * XREFs of ??$HNewAndZero@VCNavigateButton@@@DirectUI@@YGPAVCNavigateButton@@XZ @ 0x69CF14CB
 * Callers:
 *     ??$CreateAndInit@VCNavigateButton@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69CF147E (--$CreateAndInit@VCNavigateButton@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     ??0CElementWithSite@@QAE@XZ @ 0x698DD3F4 (--0CElementWithSite@@QAE@XZ.c)
 */

CElementWithSite *DirectUI::HNewAndZero<CNavigateButton>()
{
  HANDLE ProcessHeap; // eax
  CElementWithSite *v1; // eax
  CElementWithSite *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 144;
  ProcessHeap = GetProcessHeap();
  v1 = (CElementWithSite *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
  {
    CElementWithSite::CElementWithSite(v1);
    *(_DWORD *)v2 = &CNavigateButton::`vftable'{for `DirectUI::Element'};
    *((_DWORD *)v2 + 33) = &CControlPanelPage::`vftable'{for `IUnknown'};
    *((_DWORD *)v2 + 34) = &CPreviewBackground::`vftable';
  }
  return v2;
}
