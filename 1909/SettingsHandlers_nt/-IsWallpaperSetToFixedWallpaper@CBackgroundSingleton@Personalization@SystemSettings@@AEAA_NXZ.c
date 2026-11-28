/*
 * XREFs of ?IsWallpaperSetToFixedWallpaper@CBackgroundSingleton@Personalization@SystemSettings@@AEAA_NXZ @ 0x18017366C
 * Callers:
 *     ?get_IsDisabledByPolicy@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x180173B9C (-get_IsDisabledByPolicy@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 */

char __fastcall SystemSettings::Personalization::CBackgroundSingleton::IsWallpaperSetToFixedWallpaper(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  char v1; // bl
  DWORD pcbData[4]; // [rsp+30h] [rbp-238h] BYREF
  _BYTE pvData[528]; // [rsp+40h] [rbp-228h] BYREF

  pcbData[0] = 260;
  v1 = 0;
  if ( !SHGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
          L"Wallpaper",
          0LL,
          pvData,
          pcbData)
    && pcbData[0] )
  {
    return 1;
  }
  pcbData[0] = 260;
  if ( !SHGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\PersonalizationCSP",
          L"DesktopImagePath",
          0LL,
          pvData,
          pcbData) )
  {
    if ( pcbData[0] )
      return 1;
  }
  return v1;
}
