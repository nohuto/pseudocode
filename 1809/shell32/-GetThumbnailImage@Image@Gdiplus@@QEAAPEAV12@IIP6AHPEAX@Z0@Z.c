/*
 * XREFs of ?GetThumbnailImage@Image@Gdiplus@@QEAAPEAV12@IIP6AHPEAX@Z0@Z @ 0x1802988B8
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x1800078E0 (-Decode@CImageData@@UEAAJKKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

struct Image *__fastcall Gdiplus::Image::GetThumbnailImage(
        Gdiplus::Image *this,
        __int64 a2,
        __int64 a3,
        int (*a4)(void *),
        void *a5)
{
  int ImageThumbnail; // eax
  __int64 v7; // rbx
  __int64 v8; // rax
  int v9; // ecx
  __int64 v11; // [rsp+30h] [rbp-18h] BYREF

  v11 = 0LL;
  ImageThumbnail = GdipGetImageThumbnail(*((_QWORD *)this + 1), a2, a3, &v11, CImageData::QueryAbort, a5);
  if ( ImageThumbnail )
    *((_DWORD *)this + 4) = ImageThumbnail;
  v7 = GdipAlloc(24LL);
  if ( v7 )
  {
    v8 = v11;
    v9 = *((_DWORD *)this + 4);
    *(_QWORD *)v7 = &Gdiplus::Image::`vftable';
    *(_QWORD *)(v7 + 8) = v8;
    *(_DWORD *)(v7 + 16) = v9;
  }
  else
  {
    v7 = 0LL;
  }
  if ( !v7 )
    GdipDisposeImage(v11);
  return (struct Image *)v7;
}
