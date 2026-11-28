/*
 * XREFs of ??0Graphics@Gdiplus@@QAE@PAVImage@1@@Z @ 0x69AF5F13
 * Callers:
 *     ?Scale@CImageData@@UAGJKKW4InterpolationMode@Gdiplus@@@Z @ 0x69AF6D60 (-Scale@CImageData@@UAGJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     _DrawPie@20 @ 0x69C25EE4 (_DrawPie@20.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

Gdiplus::Graphics *__thiscall Gdiplus::Graphics::Graphics(Gdiplus::Graphics *this, struct Image *a2)
{
  int v3; // eax
  int v5; // [esp+4h] [ebp-8h] BYREF

  v3 = 0;
  v5 = 0;
  if ( a2 )
  {
    *((_DWORD *)this + 1) = GdipGetImageGraphicsContext(*((_DWORD *)a2 + 1), &v5);
    v3 = v5;
  }
  *(_DWORD *)this = v3;
  return this;
}
