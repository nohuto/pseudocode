/*
 * XREFs of ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z @ 0x1804DF4D4
 * Callers:
 *     ?_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x1804DBC94 (-_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804DDDD8 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x1804DF680 (-UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z.c)
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800BF114 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 */

void __fastcall CWallpaperRenderer::SetLastUpdatedIndex(CWallpaperRenderer *this, int a2)
{
  __int64 v2; // rax

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    *(_DWORD *)(v2 + 324) = a2;
    SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", a2);
  }
}
