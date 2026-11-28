/*
 * XREFs of ??$CreateAndInit@VAnimatedTouchButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803A2A20
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VQuickLinkTile@@VAnimatedTouchButton@@V?$StandardCreator@VQuickLinkTile@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803A4820 (-CreateInstance@-$ClassInfo@VQuickLinkTile@@VAnimatedTouchButton@@V-$StandardCreator@VQuickLinkT.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013B184 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0AnimatedTouchButton@@QEAA@XZ @ 0x1803A3AA4 (--0AnimatedTouchButton@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<AnimatedTouchButton,int>(
        int pParent,
        DirectUI::Element *pdwDeferCookie,
        unsigned int *ppElement,
        DirectUI::TouchButton **arg1)
{
  AnimatedTouchButton *v7; // rax
  DirectUI::TouchButton *v8; // rbx
  int v9; // edi

  *arg1 = 0LL;
  v7 = (AnimatedTouchButton *)DirectUI::HAllocAndZero(0x180uLL);
  v8 = v7;
  if ( v7 )
  {
    AnimatedTouchButton::AnimatedTouchButton(v7);
    v9 = DirectUI::TouchButton::Initialize(v8, 0, pdwDeferCookie, ppElement);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *arg1 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
