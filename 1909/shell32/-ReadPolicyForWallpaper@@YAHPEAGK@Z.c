/*
 * XREFs of ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800C6120
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@XZ @ 0x1800C4918 (--0CDesktopWallpaper@@QEAA@XZ.c)
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800C4DD8 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x1800C5020 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1800C5DD0 (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ @ 0x1801C1F3C (-CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ.c)
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ @ 0x18049B6D8 (-_ReadWallpaper@CActiveDesktop@@AEAAHXZ.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804B72E4 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     ?IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z @ 0x1800C6220 (-IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?PathExpandEnvStringsWrap@@YAJPEAGK@Z @ 0x1804C09E8 (-PathExpandEnvStringsWrap@@YAJPEAGK@Z.c)
 */

_BOOL8 __fastcall ReadPolicyForWallpaper(unsigned __int16 *a1)
{
  BOOL v2; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-18h] BYREF

  if ( (unsigned int)IsTSPerfFlagEnabled(0LL) || (unsigned int)IsTSPerfFlagEnabled(1LL) )
    return 0LL;
  pcbData = 520;
  v2 = 0;
  if ( !SHGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
          L"Wallpaper",
          0LL,
          a1,
          &pcbData)
    && pcbData )
  {
    v2 = (int)PathExpandEnvStringsWrap(a1, 0x104u) >= 0;
  }
  pcbData = 520;
  if ( !v2
    && !SHGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\PersonalizationCSP",
          L"DesktopImagePath",
          0LL,
          a1,
          &pcbData) )
  {
    return pcbData != 0;
  }
  return v2;
}
