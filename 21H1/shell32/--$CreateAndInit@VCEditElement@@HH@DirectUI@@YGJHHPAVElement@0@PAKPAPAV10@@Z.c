/*
 * XREFs of ??$CreateAndInit@VCEditElement@@HH@DirectUI@@YGJHHPAVElement@0@PAKPAPAV10@@Z @ 0x69BF3695
 * Callers:
 *     ?_AddActiveControl@CMetadataElement@@AAEJPAUHWND__@@@Z @ 0x69BEA223 (-_AddActiveControl@CMetadataElement@@AAEJPAUHWND__@@@Z.c)
 *     ?CreateInstance@?$ClassInfo@VCEditElement@@VHWNDFloat@@V?$StandardCreator@VCEditElement@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69BF3A60 (-CreateInstance@-$ClassInfo@VCEditElement@@VHWNDFloat@@V-$StandardCreator@VCEditElement@@@Direct.c)
 * Callees:
 *     ?Initialize@HWNDFloat@@QAEJIIPAVElement@DirectUI@@PAK@Z @ 0x698DE21F (-Initialize@HWNDFloat@@QAEJIIPAVElement@DirectUI@@PAK@Z.c)
 *     ??$HNewAndZero@VCEditElement@@@DirectUI@@YGPAVCEditElement@@XZ @ 0x69BF36E3 (--$HNewAndZero@VCEditElement@@@DirectUI@@YGPAVCEditElement@@XZ.c)
 */

int __stdcall DirectUI::CreateAndInit<CEditElement,int,int>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  HWNDFloat *v3; // eax
  DirectUI::Element *v4; // esi
  int v5; // edi

  *a3 = 0;
  v3 = (HWNDFloat *)DirectUI::HNewAndZero<CEditElement>();
  v4 = v3;
  if ( !v3 )
    return -2147024882;
  v5 = HWNDFloat::Initialize(v3, 0, 1u, a1, a2);
  if ( v5 < 0 )
    DirectUI::Element::Destroy(v4, 0);
  else
    *a3 = v4;
  return v5;
}
