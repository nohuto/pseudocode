/*
 * XREFs of ?IsVisible@BadgeWindow@@UEAA_NXZ @ 0x18018AFF0
 * Callers:
 *     ?SetVisibility@BadgeWindow@@AEAAJ_N@Z @ 0x18018BCEC (-SetVisibility@BadgeWindow@@AEAAJ_N@Z.c)
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18018C010 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall BadgeWindow::IsVisible(HWND *this)
{
  return IsWindowVisible(this[3]);
}
