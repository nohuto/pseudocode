/*
 * XREFs of ?IsSolidColorBackground@HideWallpaperIconsObject@@AEAA_NXZ @ 0x180416C04
 * Callers:
 *     ?RuntimeClassInitialize@HideWallpaperIconsObject@@QEAAJXZ @ 0x180416C74 (-RuntimeClassInitialize@HideWallpaperIconsObject@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

bool __fastcall HideWallpaperIconsObject::IsSolidColorBackground(HideWallpaperIconsObject *this)
{
  wchar_t szWallpaper[264]; // [rsp+20h] [rbp-228h] BYREF

  memset_0(szWallpaper, 0, 0x208uLL);
  SystemParametersInfoW(0x73u, 0x104u, szWallpaper, 0);
  return szWallpaper[0] == 0;
}
