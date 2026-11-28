/*
 * XREFs of ?GetHorizontalResolution@Image@Gdiplus@@QEAAMXZ @ 0x18029F29C
 * Callers:
 *     ?GetResolution@CImageData@@UEAAJPEAK0@Z @ 0x18029F3E0 (-GetResolution@CImageData@@UEAAJPEAK0@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x18029FD70 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

float __fastcall Gdiplus::Image::GetHorizontalResolution(Gdiplus::Image *this)
{
  __int64 v2; // rcx
  int ImageHorizontalResolution; // eax
  float v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 1);
  v5 = 0.0;
  ImageHorizontalResolution = GdipGetImageHorizontalResolution(v2, &v5);
  if ( ImageHorizontalResolution )
    *((_DWORD *)this + 4) = ImageHorizontalResolution;
  return v5;
}
