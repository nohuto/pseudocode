/*
 * XREFs of ?GetPixelFormat@Image@Gdiplus@@QEAAHXZ @ 0x180005E04
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x1800059C0 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?GetPixelFormat@CImageData@@UEAAJPEAH@Z @ 0x18029EA80 (-GetPixelFormat@CImageData@@UEAAJPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall Gdiplus::Image::GetPixelFormat(Gdiplus::Image *this)
{
  int ImagePixelFormat; // eax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  ImagePixelFormat = GdipGetImagePixelFormat(*((_QWORD *)this + 1), &v4);
  if ( ImagePixelFormat )
    *((_DWORD *)this + 4) = ImagePixelFormat;
  return v4;
}
