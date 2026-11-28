/*
 * XREFs of ?IsVisible@BadgeWindow@@UEAA_NXZ @ 0x1801FDA50
 * Callers:
 *     ?SetVisibility@BadgeWindow@@AEAAJ_N@Z @ 0x1801FE8B4 (-SetVisibility@BadgeWindow@@AEAAJ_N@Z.c)
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801FEC60 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall BadgeWindow::IsVisible(BadgeWindow *this)
{
  return IsWindowVisible(this->_hwnd);
}
