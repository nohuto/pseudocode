/*
 * XREFs of ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x1801FA14C
 * Callers:
 *     ?OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z @ 0x1801FA3C0 (-OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z.c)
 *     ?RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z @ 0x1801FA754 (-RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z.c)
 *     ?OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z @ 0x1801FE0BC (-OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z.c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x180417F10 (-AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall GDIHelpers::FillRectARGB(HDC hdc, const tagRECT *prcFill, unsigned __int8 color, unsigned int a4)
{
  tagRGBQUAD bitmapBits; // [rsp+70h] [rbp-11h] BYREF
  Geometry::CRect rcFill; // [rsp+78h] [rbp-9h] BYREF
  tagBITMAPINFO bi; // [rsp+88h] [rbp+7h] BYREF

  memset(&bi.bmiHeader.biCompression, 0, 28);
  bi.bmiHeader.biSize = 40;
  bi.bmiHeader.biWidth = 1;
  bi.bmiHeader.biHeight = 1;
  rcFill = 0LL;
  *(_DWORD *)&bi.bmiHeader.biPlanes = 2097153;
  CopyRect(&rcFill, prcFill);
  bitmapBits.rgbGreen = BYTE1(a4);
  bitmapBits.rgbRed = a4;
  bitmapBits.rgbReserved = -1;
  bitmapBits.rgbBlue = BYTE2(a4);
  StretchDIBits(
    hdc,
    rcFill.left,
    rcFill.top,
    rcFill.right - rcFill.left,
    rcFill.bottom - rcFill.top,
    0,
    0,
    1,
    1,
    &bitmapBits,
    &bi,
    0,
    0xCC0020u);
}
