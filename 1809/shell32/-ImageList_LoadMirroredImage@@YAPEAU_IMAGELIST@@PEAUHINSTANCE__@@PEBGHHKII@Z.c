/*
 * XREFs of ?ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z @ 0x1801EA614
 * Callers:
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x18039B658 (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 * Callees:
 *     ImageList_Destroy @ 0x180018098 (ImageList_Destroy.c)
 *     ImageList_Create @ 0x1800A3EBC (ImageList_Create.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ImageList_Add @ 0x18052E314 (ImageList_Add.c)
 */

struct _IMAGELIST *__fastcall ImageList_LoadMirroredImage(HINSTANCE a1, const unsigned __int16 *a2, int a3)
{
  struct _IMAGELIST *v4; // rbx
  HBITMAP ImageW; // rax
  HBITMAP v6; // rdi
  UINT v7; // r8d
  struct _IMAGELIST *v8; // rax
  _BYTE pv[4]; // [rsp+30h] [rbp-48h] BYREF
  int v11; // [rsp+34h] [rbp-44h]
  int cy; // [rsp+38h] [rbp-40h]
  __int16 v13; // [rsp+42h] [rbp-36h]
  __int64 v14; // [rsp+48h] [rbp-30h]

  v4 = 0LL;
  ImageW = (HBITMAP)LoadImageW(a1, a2, 0, 0, 0, 0x2020u);
  v6 = ImageW;
  if ( ImageW )
  {
    if ( GetObjectW(ImageW, 32, pv) == 32 )
    {
      v7 = 0x2000;
      if ( !a3 )
        a3 = cy;
      if ( v14 )
        v7 = v13 & 0xFE | 0x2000;
      v8 = ImageList_Create(a3, cy, v7, v11 / a3, 1);
      v4 = v8;
      if ( v8 && ImageList_Add(v8, v6, 0LL) < 0 )
      {
        ImageList_Destroy(v4);
        v4 = 0LL;
      }
    }
    DeleteObject(v6);
  }
  return v4;
}
