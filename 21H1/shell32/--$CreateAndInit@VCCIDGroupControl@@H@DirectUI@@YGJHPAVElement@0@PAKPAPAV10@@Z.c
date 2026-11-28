/*
 * XREFs of ??$CreateAndInit@VCCIDGroupControl@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x698F00D9
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCCIDGroupControl@@VElement@DirectUI@@V?$StandardCreator@VCCIDGroupControl@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F8F80 (-CreateInstance@-$ClassInfo@VCCIDGroupControl@@VElement@DirectUI@@V-$StandardCreator@VCCIDGroupC.c)
 * Callees:
 *     ??$HNewAndZero@VCCIDGroupControl@@@DirectUI@@YGPAVCCIDGroupControl@@XZ @ 0x698F011E (--$HNewAndZero@VCCIDGroupControl@@@DirectUI@@YGPAVCCIDGroupControl@@XZ.c)
 */

int __fastcall DirectUI::CreateAndInit<CCIDGroupControl,int>(
        int a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  DirectUI::Element *v5; // eax
  DirectUI::Element *v6; // esi
  int v7; // edi

  *a4 = 0;
  v5 = (DirectUI::Element *)DirectUI::HNewAndZero<CCIDGroupControl>();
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
