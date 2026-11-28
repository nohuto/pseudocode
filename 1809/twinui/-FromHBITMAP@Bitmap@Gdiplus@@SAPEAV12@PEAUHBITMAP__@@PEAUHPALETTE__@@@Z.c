/*
 * XREFs of ?FromHBITMAP@Bitmap@Gdiplus@@SAPEAV12@PEAUHBITMAP__@@PEAUHPALETTE__@@@Z @ 0x1802269B0
 * Callers:
 *     ?TakeScreenshotInternal@Feedback@Internal@Windows@@YAJQEAUHSTRING__@@UtagPOINT@@@Z @ 0x180226B9C (-TakeScreenshotInternal@Feedback@Internal@Windows@@YAJQEAUHSTRING__@@UtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

struct Gdiplus::Bitmap *__fastcall Gdiplus::Bitmap::FromHBITMAP(HBITMAP a1, HPALETTE a2)
{
  __int64 v4; // rbx
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v4 = GdipAlloc(24LL);
  if ( !v4 )
    return 0LL;
  v6 = 0LL;
  *(_QWORD *)v4 = &Gdiplus::Bitmap::`vftable';
  *(_DWORD *)(v4 + 16) = GdipCreateBitmapFromHBITMAP(a1, a2, &v6);
  *(_QWORD *)(v4 + 8) = v6;
  return (struct Gdiplus::Bitmap *)v4;
}
