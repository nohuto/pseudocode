/*
 * XREFs of ?_DoExtract@CHomeGroupUserImage@@AEAAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180334FE0
 * Callers:
 *     ?Extract@CHomeGroupUserImage@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x180333510 (-Extract@CHomeGroupUserImage@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180333530 (-Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?GetThumbnail@CHomeGroupUserImage@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180334210 (-GetThumbnail@CHomeGroupUserImage@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     ?GetWideThumbnailHeightFromWidth@@YAII@Z @ 0x18026B238 (-GetWideThumbnailHeightFromWidth@@YAII@Z.c)
 */

__int64 __fastcall CHomeGroupUserImage::_DoExtract(CHomeGroupUserImage *this, struct tagSIZE a2, HBITMAP *a3)
{
  enum WTS_CONTEXTFLAGS v5; // r8d
  int WideThumbnailHeightFromWidth; // eax
  struct tagSIZE v8; // [rsp+38h] [rbp+10h]

  v8.cx = a2.cx;
  v5 = *((_DWORD *)this + 18);
  if ( (*((_BYTE *)this + 72) & 5) == 5 )
  {
    WideThumbnailHeightFromWidth = GetWideThumbnailHeightFromWidth(a2.cx);
    v5 = *((_DWORD *)this + 18);
    v8.cy = WideThumbnailHeightFromWidth;
    a2 = v8;
  }
  return GetHomeGroupUserTileBitmap(*((const unsigned __int16 **)this + 7), a2, v5, a3);
}
