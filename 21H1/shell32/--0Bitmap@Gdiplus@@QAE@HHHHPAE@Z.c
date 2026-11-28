/*
 * XREFs of ??0Bitmap@Gdiplus@@QAE@HHHHPAE@Z @ 0x69CB07AA
 * Callers:
 *     ?RenderLayer@@YGJPAUMATRIXDATA@@PAUHBITMAP__@@PAVGraphics@Gdiplus@@PAVPen@4@3PAUHDC__@@1@Z @ 0x69CB0E69 (-RenderLayer@@YGJPAUMATRIXDATA@@PAUHBITMAP__@@PAVGraphics@Gdiplus@@PAVPen@4@3PAUHDC__@@1@Z.c)
 * Callees:
 *     <none>
 */

Gdiplus::Bitmap *__thiscall Gdiplus::Bitmap::Bitmap(
        Gdiplus::Bitmap *this,
        int a2,
        int a3,
        int a4,
        int a5,
        unsigned __int8 *a6)
{
  int v8; // [esp+4h] [ebp-4h] BYREF

  v8 = 0;
  *(_DWORD *)this = &Gdiplus::Bitmap::`vftable';
  *((_DWORD *)this + 2) = GdipCreateBitmapFromScan0(a2, a3, a4, 2498570, a6, &v8);
  *((_DWORD *)this + 1) = v8;
  return this;
}
