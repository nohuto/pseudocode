/*
 * XREFs of ??$FrameModule_CreateImpl@VCEmptyLibraryPage@@$0A@$0A@$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x69BFA9D1
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCEmptyLibraryPage@@VCElementWithSite@@V?$StandardCreator@VCEmptyLibraryPage@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69BFAD70 (-CreateInstance@-$ClassInfo@VCEmptyLibraryPage@@VCElementWithSite@@V-$StandardCreator@VCEmptyLib.c)
 * Callees:
 *     ??0CEmptyLibraryPage@@QAE@XZ @ 0x69BFABA3 (--0CEmptyLibraryPage@@QAE@XZ.c)
 */

int __fastcall FrameModule_CreateImpl<CEmptyLibraryPage,0,0,0>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v3; // edi
  HANDLE ProcessHeap; // eax
  CEmptyLibraryPage *v5; // eax
  DirectUI::Element *v6; // esi
  SIZE_T v8; // [esp-4h] [ebp-18h]

  LODWORD(v8) = 168;
  *a3 = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CEmptyLibraryPage *)HeapAlloc(ProcessHeap, 8u, v8);
  v6 = v5;
  if ( v5 )
  {
    CEmptyLibraryPage::CEmptyLibraryPage(v5);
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
