/*
 * XREFs of ?IsHighContrast@@YAHXZ @ 0x18019C908
 * Callers:
 *     ?GetNonClientArea@CompactOverlayPositioner@@AEAA?AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z @ 0x18019BD84 (-GetNonClientArea@CompactOverlayPositioner@@AEAA-AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z.c)
 *     ?GetBadgeColors@BadgeWindow@@AEAAXPEAK00@Z @ 0x1801FD87C (-GetBadgeColors@BadgeWindow@@AEAAXPEAK00@Z.c)
 *     ?GetTileColorTheme@CLauncherSettings@@QEBA?AW4TILE_THEME_SELECTOR@@XZ @ 0x1802A7718 (-GetTileColorTheme@CLauncherSettings@@QEBA-AW4TILE_THEME_SELECTOR@@XZ.c)
 *     ?GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z @ 0x180336F44 (-GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z.c)
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x1803E3024 (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 *     _lambda_39f21a691833c7decb250beae2b680cb_::operator() @ 0x1803E4BC0 (_lambda_39f21a691833c7decb250beae2b680cb_--operator().c)
 *     s_DrawGlyph @ 0x18041E16C (s_DrawGlyph.c)
 *     ?_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AEAAXXZ @ 0x18043E0B0 (-_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsHighContrast()
{
  unsigned int v0; // ebx
  tagHIGHCONTRASTW hc; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  *(_QWORD *)&hc.dwFlags = 0LL;
  HIDWORD(hc.lpszDefaultScheme) = 0;
  hc.cbSize = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &hc, 0) )
    return hc.dwFlags & 1;
  return v0;
}
