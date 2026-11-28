/*
 * XREFs of ??$CreateAndInitActive@VCSplashScreenElement@@@@YAJIPEAVElement@DirectUI@@PEAKPEAPEAV01@H@Z @ 0x1803E1F78
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V?$StandardCreator@VCSplashScreenElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803E2E20 (-CreateInstance@-$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V-$StandardCreator@VCSplas.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013B184 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CBasicSplashScreenLayout@SplashScreen@@QEAA@XZ @ 0x18043D3F0 (--0CBasicSplashScreenLayout@SplashScreen@@QEAA@XZ.c)
 */

__int64 __fastcall CreateAndInitActive<CSplashScreenElement>(
        unsigned int pParent,
        DirectUI::Element *pdwDeferCookie,
        unsigned int *ppe,
        DirectUI::Element **nCreate)
{
  int v7; // edi
  DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // rbx

  *nCreate = 0LL;
  v7 = -2147024882;
  v8 = (DirectUI::Element *)DirectUI::HAllocAndZero(0xF0uLL);
  v9 = v8;
  if ( v8 )
  {
    DirectUI::Element::Element(v8);
    v9->__vftable = (DirectUI::Element_vtbl *)CSplashScreenElement::`vftable';
    v9[1].__vftable = 0LL;
    SplashScreen::CBasicSplashScreenLayout::CBasicSplashScreenLayout((SplashScreen::CBasicSplashScreenLayout *)&v9[1]._hgDisplayNode);
    v7 = DirectUI::Element::Initialize(v9, 2u, pdwDeferCookie, ppe);
    if ( v7 < 0 || (v7 = DirectUI::Element::SetActive(v9, 7), v7 < 0) )
      DirectUI::Element::Destroy(v9, 0);
    else
      *nCreate = v9;
  }
  return (unsigned int)v7;
}
