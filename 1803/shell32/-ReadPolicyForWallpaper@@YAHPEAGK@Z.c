/*
 * XREFs of ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x180427E2C
 * Callers:
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1804161B8 (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ @ 0x1804287DC (-_ReadWallpaper@CActiveDesktop@@AEAAHXZ.c)
 *     ??0CDesktopWallpaper@@QEAA@XZ @ 0x18043DB20 (--0CDesktopWallpaper@@QEAA@XZ.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180441EFC (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x180443380 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1804439E0 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z @ 0x1801A53D8 (-IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z.c)
 *     ?PathExpandEnvStringsWrap@@YAJPEAGK@Z @ 0x18044C1D4 (-PathExpandEnvStringsWrap@@YAJPEAGK@Z.c)
 */

_BOOL8 __fastcall ReadPolicyForWallpaper(unsigned __int16 *a1)
{
  BOOL v2; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-18h] BYREF

  if ( (unsigned int)IsTSPerfFlagEnabled(0) || (unsigned int)IsTSPerfFlagEnabled(1) )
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
