/*
 * XREFs of ?SetVisibility@BadgeWindow@@AEAAJ_N@Z @ 0x18023B27C
 * Callers:
 *     ?Hide@BadgeWindow@@UEAAJXZ @ 0x18023A4E0 (-Hide@BadgeWindow@@UEAAJXZ.c)
 *     ?Show@BadgeWindow@@UEAAJXZ @ 0x18023B2C0 (-Show@BadgeWindow@@UEAAJXZ.c)
 * Callees:
 *     ?IsVisible@BadgeWindow@@UEAA_NXZ @ 0x18023A560 (-IsVisible@BadgeWindow@@UEAA_NXZ.c)
 */

__int64 __fastcall BadgeWindow::SetVisibility(BadgeWindow *this, bool visible)
{
  if ( BadgeWindow::IsVisible(this) != visible )
    ShowWindow(this->_hwnd, 8 * visible);
  return 0LL;
}
