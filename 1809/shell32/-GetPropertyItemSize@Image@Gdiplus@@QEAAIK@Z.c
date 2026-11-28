/*
 * XREFs of ?GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z @ 0x1802986D8
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x1800078E0 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z @ 0x1802994F0 (-_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z.c)
 *     ?_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z @ 0x180299794 (-_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall Gdiplus::Image::GetPropertyItemSize(Gdiplus::Image *this, __int64 a2)
{
  int PropertyItemSize; // eax
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  PropertyItemSize = GdipGetPropertyItemSize(*((_QWORD *)this + 1), a2, &v5);
  if ( PropertyItemSize )
    *((_DWORD *)this + 4) = PropertyItemSize;
  return v5;
}
