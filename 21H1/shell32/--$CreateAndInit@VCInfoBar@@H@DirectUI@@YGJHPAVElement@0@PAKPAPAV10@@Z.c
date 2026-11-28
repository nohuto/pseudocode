/*
 * XREFs of ??$CreateAndInit@VCInfoBar@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69BF2714
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCInfoBar@@VButton@DirectUI@@V?$StandardCreator@VCInfoBar@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69A24680 (-CreateInstance@-$ClassInfo@VCInfoBar@@VButton@DirectUI@@V-$StandardCreator@VCInfoBar@@@3@@Direc.c)
 * Callees:
 *     ??$HNewAndZero@VCInfoBar@@@DirectUI@@YGPAVCInfoBar@@XZ @ 0x69BF2761 (--$HNewAndZero@VCInfoBar@@@DirectUI@@YGPAVCInfoBar@@XZ.c)
 */

int __fastcall DirectUI::CreateAndInit<CInfoBar,int>(
        int a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  DirectUI::Element *v5; // eax
  DirectUI::Element *v6; // esi
  int v7; // edi

  *a4 = 0;
  v5 = (DirectUI::Element *)DirectUI::HNewAndZero<CInfoBar>();
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  v7 = DirectUI::Element::Initialize(v5, 0, a2, a3);
  if ( v7 < 0 )
    DirectUI::Element::Destroy(v6, 0);
  else
    *a4 = v6;
  return v7;
}
