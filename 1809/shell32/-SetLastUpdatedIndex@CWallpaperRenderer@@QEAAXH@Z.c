/*
 * XREFs of ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z @ 0x1804B7010
 * Callers:
 *     ?_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x1804B3930 (-_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804B5904 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x1804B71D4 (-UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800857D0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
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
