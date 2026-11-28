/*
 * XREFs of ??$CreateAndInitActive@VCSplashScreenElement@@@@YAJIPEAVElement@DirectUI@@PEAKPEAPEAV01@H@Z @ 0x1803E7128
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V?$StandardCreator@VCSplashScreenElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803E7FD0 (-CreateInstance@-$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V-$StandardCreator@VCSplas.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013C024 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CBasicSplashScreenLayout@SplashScreen@@QEAA@XZ @ 0x180442700 (--0CBasicSplashScreenLayout@SplashScreen@@QEAA@XZ.c)
 */

__int64 __fastcall CreateAndInitActive<CSplashScreenElement>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  int v7; // edi
  DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = (DirectUI::Element *)DirectUI::HAllocAndZero((DirectUI *)0xF0);
  v9 = v8;
  if ( v8 )
  {
    DirectUI::Element::Element(v8);
    *(_QWORD *)v9 = &CSplashScreenElement::`vftable';
    *((_QWORD *)v9 + 25) = 0LL;
    SplashScreen::CBasicSplashScreenLayout::CBasicSplashScreenLayout((DirectUI::Element *)((char *)v9 + 208));
    v7 = DirectUI::Element::Initialize(v9, 2u, a2, a3);
    if ( v7 < 0 || (v7 = DirectUI::Element::SetActive(v9, 7), v7 < 0) )
      DirectUI::Element::Destroy(v9, 0);
    else
      *a4 = v9;
  }
  return (unsigned int)v7;
}
