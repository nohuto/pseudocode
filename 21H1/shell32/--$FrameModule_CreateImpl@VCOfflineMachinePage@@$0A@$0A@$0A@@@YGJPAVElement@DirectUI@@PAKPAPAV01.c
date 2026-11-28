/*
 * XREFs of ??$FrameModule_CreateImpl@VCOfflineMachinePage@@$0A@$0A@$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x69BFAA52
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCOfflineMachinePage@@VCElementWithSite@@V?$StandardCreator@VCOfflineMachinePage@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69BFAD90 (-CreateInstance@-$ClassInfo@VCOfflineMachinePage@@VCElementWithSite@@V-$StandardCreator@VCOfflin.c)
 * Callees:
 *     ??0COfflineMachinePage@@QAE@XZ @ 0x69BFABF1 (--0COfflineMachinePage@@QAE@XZ.c)
 */

int __fastcall FrameModule_CreateImpl<COfflineMachinePage,0,0,0>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v3; // edi
  HANDLE ProcessHeap; // eax
  COfflineMachinePage *v5; // eax
  DirectUI::Element *v6; // esi
  SIZE_T v8; // [esp-4h] [ebp-18h]

  LODWORD(v8) = 180;
  *a3 = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (COfflineMachinePage *)HeapAlloc(ProcessHeap, 8u, v8);
  v6 = v5;
  if ( v5 )
  {
    COfflineMachinePage::COfflineMachinePage(v5);
    v3 = DirectUI::Element::Initialize(v6, 0, a1, a2);
    if ( v3 >= 0 )
    {
      v3 = DirectUI::Element::SetActive(v6, 0);
      if ( v3 >= 0 )
      {
        *a3 = v6;
        v6 = 0;
      }
    }
    if ( v6 )
      DirectUI::Element::Destroy(v6, 0);
  }
  return v3;
}
