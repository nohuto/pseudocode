/*
 * XREFs of ?_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z @ 0x180084D0C
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x180082890 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAUHBITMAP__@@_N@Z @ 0x180084BA4 (-s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

signed int __fastcall CWallpaperRenderer::_s_GetDiskCachedImagePath(
        __int64 a1,
        unsigned int a2,
        int a3,
        int a4,
        WCHAR *pszPath)
{
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // r10
  WCHAR *v9; // rdx
  WCHAR v10; // ax
  WCHAR *v11; // rax
  signed int result; // eax
  int v14; // [rsp+28h] [rbp-B0h]
  WCHAR pszMore[64]; // [rsp+30h] [rbp-A8h] BYREF

  v6 = a1 - (_QWORD)pszPath;
  v7 = a2;
  v8 = 260LL;
  v9 = pszPath;
  do
  {
    if ( v8 == -2147483386 )
      break;
    v10 = *(WCHAR *)((char *)v9 + v6);
    if ( !v10 )
      break;
    *v9++ = v10;
    --v8;
  }
  while ( v8 );
  v11 = v9 - 1;
  if ( v8 )
    v11 = v9;
  *v11 = 0;
  result = v8 == 0 ? 0x8007007A : 0;
  if ( v8 )
  {
    v14 = a4;
    result = StringCchPrintfW(pszMore, 0x40uLL, L"CachedImage_%d_%d_POS%u", v7, a3, v14);
    if ( result >= 0 )
    {
      result = PathCchAppend(pszPath, 0x104uLL, pszMore);
      if ( result >= 0 )
        return PathCchAddExtension(pszPath, 0x104uLL, L".jpg");
    }
  }
  return result;
}
