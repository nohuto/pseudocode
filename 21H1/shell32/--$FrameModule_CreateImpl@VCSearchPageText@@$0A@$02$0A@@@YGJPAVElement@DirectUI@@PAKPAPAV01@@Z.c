/*
 * XREFs of ??$FrameModule_CreateImpl@VCSearchPageText@@$0A@$02$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x69BFA2AC
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSearchPageText@@VCElementWithSite@@V?$StandardCreator@VCSearchPageText@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69BFA420 (-CreateInstance@-$ClassInfo@VCSearchPageText@@VCElementWithSite@@V-$StandardCreator@VCSearchPage.c)
 * Callees:
 *     ??0CSearchPageText@@QAE@XZ @ 0x69BFA32D (--0CSearchPageText@@QAE@XZ.c)
 */

int __fastcall FrameModule_CreateImpl<CSearchPageText,0,3,0>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v3; // edi
  HANDLE ProcessHeap; // eax
  CSearchPageText *v5; // eax
  DirectUI::Element *v6; // esi
  SIZE_T v8; // [esp-4h] [ebp-18h]

  LODWORD(v8) = 152;
  *a3 = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CSearchPageText *)HeapAlloc(ProcessHeap, 8u, v8);
  v6 = v5;
  if ( v5 )
  {
    CSearchPageText::CSearchPageText(v5);
    v3 = DirectUI::Element::Initialize(v6, 0, a1, a2);
    if ( v3 >= 0 )
    {
      v3 = DirectUI::Element::SetActive(v6, 3);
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
