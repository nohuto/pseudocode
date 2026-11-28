/*
 * XREFs of ??$FrameModule_CreateImpl@VCSearchOnlyLibraryPage@@$0A@$0A@$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x69BFAAD3
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSearchOnlyLibraryPage@@VCElementWithSite@@V?$StandardCreator@VCSearchOnlyLibraryPage@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69BFADB0 (-CreateInstance@-$ClassInfo@VCSearchOnlyLibraryPage@@VCElementWithSite@@V-$StandardCreator@VCSea.c)
 * Callees:
 *     ??0CSearchOnlyLibraryPage@@QAE@XZ @ 0x69BFAC5A (--0CSearchOnlyLibraryPage@@QAE@XZ.c)
 */

int __fastcall FrameModule_CreateImpl<CSearchOnlyLibraryPage,0,0,0>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v3; // edi
  HANDLE ProcessHeap; // eax
  CSearchOnlyLibraryPage *v5; // eax
  DirectUI::Element *v6; // esi
  SIZE_T v8; // [esp-4h] [ebp-18h]

  LODWORD(v8) = 168;
  *a3 = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CSearchOnlyLibraryPage *)HeapAlloc(ProcessHeap, 8u, v8);
  v6 = v5;
  if ( v5 )
  {
    CSearchOnlyLibraryPage::CSearchOnlyLibraryPage(v5);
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
