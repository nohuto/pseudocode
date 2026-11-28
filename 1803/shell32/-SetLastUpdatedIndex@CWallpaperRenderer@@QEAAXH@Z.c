/*
 * XREFs of ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z @ 0x1804442F8
 * Callers:
 *     ?_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x18043FE04 (-_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180442288 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x1804444B0 (-UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180066FAC (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

void __fastcall CWallpaperRenderer::SetLastUpdatedIndex(CWallpaperRenderer *this, int a2)
{
  __int64 v2; // rax
  BYTE v3[24]; // [rsp+30h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    *(_DWORD *)(v2 + 324) = a2;
    *(_DWORD *)v3 = a2;
    _RegSetKeyValue(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", 4u, v3, 4u);
  }
}
