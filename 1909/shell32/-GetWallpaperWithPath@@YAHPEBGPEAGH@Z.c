/*
 * XREFs of ?GetWallpaperWithPath@@YAHPEBGPEAGH@Z @ 0x1804C07D4
 * Callers:
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x1804C3240 (-_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetWallpaperDirName@@YAHPEAGH@Z @ 0x1804C06A4 (-GetWallpaperDirName@@YAHPEAGH@Z.c)
 *     ?IsValidBitmapWallpaperType@@YAHPEBG@Z @ 0x1804C08B8 (-IsValidBitmapWallpaperType@@YAHPEBG@Z.c)
 */

__int64 __fastcall GetWallpaperWithPath(char *a1, char *lpBuffer, int a3)
{
  size_t v3; // rsi
  unsigned int WallpaperDirName; // ebx

  v3 = a3;
  WallpaperDirName = 0;
  if ( !*(_WORD *)a1 || StrChrW((PCWSTR)a1, 0x5Cu) || StrChrW((PCWSTR)a1, 0x3Au) )
  {
    if ( (int)StringCchCopyW(lpBuffer, v3, a1) >= 0 )
      return 1;
  }
  else if ( (unsigned int)IsValidBitmapWallpaperType((const unsigned __int16 *)a1) )
  {
    if ( !GetWindowsDirectoryW((LPWSTR)lpBuffer, v3) )
      return PathCchAppend((PWSTR)lpBuffer, v3, (PCWSTR)a1) >= 0;
  }
  else
  {
    WallpaperDirName = GetWallpaperDirName((LPWSTR)lpBuffer, v3);
    if ( WallpaperDirName )
      return PathCchAppend((PWSTR)lpBuffer, v3, (PCWSTR)a1) >= 0;
  }
  return WallpaperDirName;
}
