/*
 * XREFs of ??0SolidBrush@Gdiplus@@QAE@ABVColor@1@@Z @ 0x69AD9B79
 * Callers:
 *     ?DrawColorRect@@YGXPAUHDC__@@KPBUtagRECT@@@Z @ 0x69ADA940 (-DrawColorRect@@YGXPAUHDC__@@KPBUtagRECT@@@Z.c)
 *     ?_DrawPie@@YGXPAVGraphics@Gdiplus@@PBUtagRECT@@IIMPBK@Z @ 0x69C25C34 (-_DrawPie@@YGXPAVGraphics@Gdiplus@@PBUtagRECT@@IIMPBK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

Gdiplus::SolidBrush *__thiscall Gdiplus::SolidBrush::SolidBrush(
        Gdiplus::SolidBrush *this,
        const struct Gdiplus::Color *a2)
{
  int v3; // eax
  int v5; // [esp+4h] [ebp-8h] BYREF

  v5 = 0;
  *((_DWORD *)this + 2) = 6;
  *(_DWORD *)this = &Gdiplus::LinearGradientBrush::`vftable';
  v3 = GdipCreateSolidFill(*(_DWORD *)a2, &v5);
  *((_DWORD *)this + 1) = v5;
  *((_DWORD *)this + 2) = v3;
  return this;
}
