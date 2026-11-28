/*
 * XREFs of ??$FrameModule_CreateImpl@VCTemplateBackground@@$0A@$00$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698E2DB5
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCTemplateBackground@@VCElementWithSite@@V?$StandardCreator@VCTemplateBackground@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F79D0 (-CreateInstance@-$ClassInfo@VCTemplateBackground@@VCElementWithSite@@V-$StandardCreator@VCTempla.c)
 * Callees:
 *     ??0CTemplateBackground@@QAE@XZ @ 0x698E2E30 (--0CTemplateBackground@@QAE@XZ.c)
 */

int __fastcall FrameModule_CreateImpl<CTemplateBackground,0,1,0>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v3; // edi
  HANDLE ProcessHeap; // eax
  CTemplateBackground *v5; // eax
  DirectUI::Element *v6; // esi
  SIZE_T v8; // [esp-4h] [ebp-18h]

  LODWORD(v8) = 164;
  *a3 = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CTemplateBackground *)HeapAlloc(ProcessHeap, 8u, v8);
  v6 = v5;
  if ( v5 )
  {
    CTemplateBackground::CTemplateBackground(v5);
    v3 = DirectUI::Element::Initialize(v6, 0, a1, a2);
    if ( v3 >= 0 )
    {
      v3 = DirectUI::Element::SetActive(v6, 1);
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
