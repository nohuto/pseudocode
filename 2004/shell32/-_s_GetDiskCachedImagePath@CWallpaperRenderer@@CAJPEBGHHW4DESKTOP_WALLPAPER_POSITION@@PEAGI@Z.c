/*
 * XREFs of ?_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z @ 0x18009B228
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18009A590 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

HRESULT __fastcall CWallpaperRenderer::_s_GetDiskCachedImagePath(
        char *a1,
        unsigned int a2,
        int a3,
        int a4,
        char *pszPath)
{
  HRESULT result; // eax
  int v9; // [rsp+20h] [rbp-C8h]
  int v10; // [rsp+28h] [rbp-C0h]
  WCHAR pszMore[64]; // [rsp+30h] [rbp-B8h] BYREF

  result = StringCchCopyW(pszPath, 260LL, a1);
  if ( result >= 0 )
  {
    v10 = a4;
    v9 = a3;
    result = StringCchPrintfW(pszMore, 64LL, L"CachedImage_%d_%d_POS%u", a2, v9, v10);
    if ( result >= 0 )
    {
      result = PathCchAppend((PWSTR)pszPath, 0x104uLL, pszMore);
      if ( result >= 0 )
        return PathCchAddExtension((PWSTR)pszPath, 0x104uLL, L".jpg");
    }
  }
  return result;
}
