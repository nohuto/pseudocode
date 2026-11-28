/*
 * XREFs of ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x180048040
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800452D0 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x180047BFC (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x1804BB194 (-_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ.c)
 * Callees:
 *     ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800B8044 (-s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

HRESULT __fastcall CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized(
        CWallpaperRenderer *this,
        unsigned int a2)
{
  WCHAR *v2; // rbx
  HRESULT result; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = (WCHAR *)((char *)this + 472);
  result = 0;
  if ( !*((_WORD *)this + 236) )
  {
    result = CWallpaperRenderer::s_GetCachePath(pszPath, a2);
    if ( result < 0
      || (result = PathCchAppend(pszPath, 0x104uLL, L"CachedFiles"), result < 0)
      || (result = PathCchCanonicalize(v2, 0x104uLL, pszPath), result < 0) )
    {
      *v2 = 0;
    }
  }
  return result;
}
