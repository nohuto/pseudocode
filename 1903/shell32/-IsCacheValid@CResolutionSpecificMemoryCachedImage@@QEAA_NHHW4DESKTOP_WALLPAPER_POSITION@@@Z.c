/*
 * XREFs of ?IsCacheValid@CResolutionSpecificMemoryCachedImage@@QEAA_NHHW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18004750C
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800452D0 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 * Callees:
 *     ?GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z @ 0x180045020 (-GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z.c)
 */

bool __fastcall CResolutionSpecificMemoryCachedImage::IsCacheValid(__int64 a1, int a2, int a3, int a4)
{
  char v4; // bl
  unsigned int v10[10]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  if ( *(_WORD *)(a1 + 40)
    && (int)CMemoryCachedImage::GetSize((CMemoryCachedImage *)a1, &v11, v10) >= 0
    && v11 == a2
    && v10[0] == a3 )
  {
    return *(_DWORD *)(a1 + 624) == a4;
  }
  return v4;
}
