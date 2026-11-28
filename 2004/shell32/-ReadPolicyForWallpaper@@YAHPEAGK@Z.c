/*
 * XREFs of ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800862D4
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@XZ @ 0x18008B690 (--0CDesktopWallpaper@@QEAA@XZ.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x1800C73B0 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800C843C (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1800C87B4 (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ @ 0x1801E4548 (-CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ.c)
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ @ 0x1804C1920 (-_ReadWallpaper@CActiveDesktop@@AEAAHXZ.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804DDA38 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     ?IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z @ 0x1800863D4 (-IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?PathExpandEnvStringsWrap@@YAJPEAGK@Z @ 0x1804E73E0 (-PathExpandEnvStringsWrap@@YAJPEAGK@Z.c)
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
