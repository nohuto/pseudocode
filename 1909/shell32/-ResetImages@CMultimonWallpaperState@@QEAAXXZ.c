/*
 * XREFs of ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x1800C5D7C
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x18005F3A4 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800C4DD8 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804B72E4 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x1804B8DD0 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 * Callees:
 *     DPA_EnumCallback @ 0x1800470C0 (DPA_EnumCallback.c)
 */

void __fastcall CMultimonWallpaperState::ResetImages(HDPA *this)
{
  DPA_EnumCallback(*this, (PFNDAENUMCALLBACK)CMultimonWallpaperState::s_ResetImagesCB, 0LL);
  *((_DWORD *)this + 81) = -1;
  SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", -1);
}
