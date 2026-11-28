/*
 * XREFs of ?SetVisibility@BadgeWindow@@AEAAJ_N@Z @ 0x1801E6114
 * Callers:
 *     ?Hide@BadgeWindow@@UEAAJXZ @ 0x1801E5220 (-Hide@BadgeWindow@@UEAAJXZ.c)
 *     ?Show@BadgeWindow@@UEAAJXZ @ 0x1801E6160 (-Show@BadgeWindow@@UEAAJXZ.c)
 * Callees:
 *     ?IsVisible@BadgeWindow@@UEAA_NXZ @ 0x1801E52B0 (-IsVisible@BadgeWindow@@UEAA_NXZ.c)
 */

__int64 __fastcall BadgeWindow::SetVisibility(HWND *this, unsigned __int8 a2)
{
  if ( BadgeWindow::IsVisible(this) != a2 )
    ShowWindow(this[3], 8 * a2);
  return 0LL;
}
