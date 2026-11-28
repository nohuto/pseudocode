/*
 * XREFs of ?GetTileColorTheme@CLauncherSettings@@QEBA?AW4TILE_THEME_SELECTOR@@XZ @ 0x18021A554
 * Callers:
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x180303E20 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 *     ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z @ 0x180304694 (-GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x18012B360 (-IsHighContrast@@YAHXZ.c)
 */

__int64 CLauncherSettings::GetTileColorTheme()
{
  unsigned int v0; // ebx
  DWORD SysColor; // eax

  v0 = 0;
  if ( (unsigned int)IsHighContrast() )
  {
    SysColor = GetSysColor(5);
    LOBYTE(v0) = BYTE2(SysColor) + 5 * BYTE1(SysColor) + 2 * (unsigned int)(unsigned __int8)SysColor > 0x400;
    ++v0;
  }
  return v0;
}
