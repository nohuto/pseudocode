/*
 * XREFs of ??0Graphics@Gdiplus@@QAE@PAUHDC__@@@Z @ 0x698A6FB1
 * Callers:
 *     ?Draw@CImageData@@UAGJPAUHDC__@@PAUtagRECT@@1@Z @ 0x698A6C20 (-Draw@CImageData@@UAGJPAUHDC__@@PAUtagRECT@@1@Z.c)
 *     ?DrawColorRect@@YGXPAUHDC__@@KPBUtagRECT@@@Z @ 0x69ADA940 (-DrawColorRect@@YGXPAUHDC__@@KPBUtagRECT@@@Z.c)
 *     ?_DrawScannerLight@COperationStatusTileRateChart@@AAEXPAUHDC__@@HH@Z @ 0x69B2404C (-_DrawScannerLight@COperationStatusTileRateChart@@AAEXPAUHDC__@@HH@Z.c)
 *     _DrawPie@20 @ 0x69C25EE4 (_DrawPie@20.c)
 *     ?GetFinalBitmap@CStackComposer@@UAGJPAPAUHBITMAP__@@@Z @ 0x69CB08A0 (-GetFinalBitmap@CStackComposer@@UAGJPAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

Gdiplus::Graphics *__thiscall Gdiplus::Graphics::Graphics(Gdiplus::Graphics *this, HDC a2)
{
  int v3; // eax
  int v5; // [esp+4h] [ebp-8h] BYREF

  v5 = 0;
  v3 = GdipCreateFromHDC(a2, &v5);
  *(_DWORD *)this = v5;
  *((_DWORD *)this + 1) = v3;
  return this;
}
