/*
 * XREFs of ??$FrameModule_CreateImpl@VCOtherUsersBarrierPage@@$0A@$0A@$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x69BFBA19
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCOtherUsersBarrierPage@@VCElementWithSite@@V?$StandardCreator@VCOtherUsersBarrierPage@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69BFBC00 (-CreateInstance@-$ClassInfo@VCOtherUsersBarrierPage@@VCElementWithSite@@V-$StandardCreator@VCOth.c)
 * Callees:
 *     ??0COtherUsersBarrierPage@@QAE@XZ @ 0x69BFBA9A (--0COtherUsersBarrierPage@@QAE@XZ.c)
 */

int __fastcall FrameModule_CreateImpl<COtherUsersBarrierPage,0,0,0>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v3; // edi
  HANDLE ProcessHeap; // eax
  COtherUsersBarrierPage *v5; // eax
  DirectUI::Element *v6; // esi
  SIZE_T v8; // [esp-4h] [ebp-18h]

  LODWORD(v8) = 168;
  *a3 = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (COtherUsersBarrierPage *)HeapAlloc(ProcessHeap, 8u, v8);
  v6 = v5;
  if ( v5 )
  {
    COtherUsersBarrierPage::COtherUsersBarrierPage(v5);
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
