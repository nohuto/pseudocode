/*
 * XREFs of ?SetVisibility@BadgeWindow@@AEAAJ_N@Z @ 0x1801FE8B4
 * Callers:
 *     ?Hide@BadgeWindow@@UEAAJXZ @ 0x1801FD9C0 (-Hide@BadgeWindow@@UEAAJXZ.c)
 *     ?Show@BadgeWindow@@UEAAJXZ @ 0x1801FE900 (-Show@BadgeWindow@@UEAAJXZ.c)
 * Callees:
 *     ?IsVisible@BadgeWindow@@UEAA_NXZ @ 0x1801FDA50 (-IsVisible@BadgeWindow@@UEAA_NXZ.c)
 */

__int64 __fastcall BadgeWindow::SetVisibility(BadgeWindow *this, bool visible)
{
  if ( BadgeWindow::IsVisible(this) != visible )
    ShowWindow(this->_hwnd, 8 * visible);
  return 0LL;
}
