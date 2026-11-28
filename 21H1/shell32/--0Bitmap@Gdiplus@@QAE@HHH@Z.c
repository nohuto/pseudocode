/*
 * XREFs of ??0Bitmap@Gdiplus@@QAE@HHH@Z @ 0x69AF5EC3
 * Callers:
 *     ?Scale@CImageData@@UAGJKKW4InterpolationMode@Gdiplus@@@Z @ 0x69AF6D60 (-Scale@CImageData@@UAGJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     _DrawPie@20 @ 0x69C25EE4 (_DrawPie@20.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

Gdiplus::Bitmap *__thiscall Gdiplus::Bitmap::Bitmap(Gdiplus::Bitmap *this, int a2, int a3, int a4)
{
  int v5; // eax
  int v7; // [esp+4h] [ebp-8h] BYREF

  *(_DWORD *)this = &Gdiplus::Bitmap::`vftable';
  v7 = 0;
  v5 = GdipCreateBitmapFromScan0(a2, a3, 0, 2498570, 0, &v7);
  *((_DWORD *)this + 1) = v7;
  *((_DWORD *)this + 2) = v5;
  return this;
}
