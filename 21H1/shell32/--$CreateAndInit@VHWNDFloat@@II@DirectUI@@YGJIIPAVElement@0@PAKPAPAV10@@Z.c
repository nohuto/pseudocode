/*
 * XREFs of ??$CreateAndInit@VHWNDFloat@@II@DirectUI@@YGJIIPAVElement@0@PAKPAPAV10@@Z @ 0x69BEF889
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V?$StandardCreator@VHWNDFloat@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69BEF940 (-CreateInstance@-$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V-$StandardCreator@VHWNDFloat.c)
 * Callees:
 *     ?Initialize@HWNDFloat@@QAEJIIPAVElement@DirectUI@@PAK@Z @ 0x698DE21F (-Initialize@HWNDFloat@@QAEJIIPAVElement@DirectUI@@PAK@Z.c)
 *     ??$HNewAndZero@VHWNDFloat@@@DirectUI@@YGPAVHWNDFloat@@XZ @ 0x69BEF8D7 (--$HNewAndZero@VHWNDFloat@@@DirectUI@@YGPAVHWNDFloat@@XZ.c)
 */

int __stdcall DirectUI::CreateAndInit<HWNDFloat,unsigned int,unsigned int>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  HWNDFloat *v3; // eax
  DirectUI::Element *v4; // esi
  int v5; // edi

  *a3 = 0;
  v3 = (HWNDFloat *)DirectUI::HNewAndZero<HWNDFloat>();
  v4 = v3;
  if ( !v3 )
    return -2147024882;
  v5 = HWNDFloat::Initialize(v3, 1u, 3u, a1, a2);
  if ( v5 < 0 )
    DirectUI::Element::Destroy(v4, 0);
  else
    *a3 = v4;
  return v5;
}
