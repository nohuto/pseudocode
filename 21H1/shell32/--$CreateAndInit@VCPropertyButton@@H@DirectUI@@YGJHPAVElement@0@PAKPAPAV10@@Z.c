/*
 * XREFs of ??$CreateAndInit@VCPropertyButton@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69BF6F97
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCPropertyButton@@VButton3d@@V?$StandardCreator@VCPropertyButton@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69BF7110 (-CreateInstance@-$ClassInfo@VCPropertyButton@@VButton3d@@V-$StandardCreator@VCPropertyButton@@@D.c)
 * Callees:
 *     ??$HNewAndZero@VCPropertyButton@@@DirectUI@@YGPAVCPropertyButton@@XZ @ 0x69BF6FE4 (--$HNewAndZero@VCPropertyButton@@@DirectUI@@YGPAVCPropertyButton@@XZ.c)
 */

int __fastcall DirectUI::CreateAndInit<CPropertyButton,int>(
        int a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  DirectUI::Button *v5; // eax
  DirectUI::Element *v6; // esi
  int v7; // edi

  *a4 = 0;
  v5 = (DirectUI::Button *)DirectUI::HNewAndZero<CPropertyButton>();
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  v7 = DirectUI::Button::Initialize(v5, 3u, a2, a3);
  if ( v7 < 0 )
    DirectUI::Element::Destroy(v6, 0);
  else
    *a4 = v6;
  return v7;
}
