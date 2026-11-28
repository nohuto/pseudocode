/*
 * XREFs of ??0Matrix@Gdiplus@@QAE@XZ @ 0x69CB0807
 * Callers:
 *     ?RenderLayer@@YGJPAUMATRIXDATA@@PAUHBITMAP__@@PAVGraphics@Gdiplus@@PAVPen@4@3PAUHDC__@@1@Z @ 0x69CB0E69 (-RenderLayer@@YGJPAUMATRIXDATA@@PAUHBITMAP__@@PAVGraphics@Gdiplus@@PAVPen@4@3PAUHDC__@@1@Z.c)
 * Callees:
 *     <none>
 */

Gdiplus::Matrix *__thiscall Gdiplus::Matrix::Matrix(Gdiplus::Matrix *this)
{
  int v3; // [esp+4h] [ebp-4h] BYREF

  v3 = 0;
  *((_DWORD *)this + 1) = GdipCreateMatrix(&v3);
  *(_DWORD *)this = v3;
  return this;
}
