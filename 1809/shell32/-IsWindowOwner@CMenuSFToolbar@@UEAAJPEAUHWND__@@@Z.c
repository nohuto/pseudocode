/*
 * XREFs of ?IsWindowOwner@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z @ 0x18051FE90
 * Callers:
 *     ?IsWindowOwner@CMenuSFToolbar@@WBHI@EAAJPEAUHWND__@@@Z @ 0x18012F870 (-IsWindowOwner@CMenuSFToolbar@@WBHI@EAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMenuSFToolbar::IsWindowOwner(HWND *this, HWND a2)
{
  return this[30] != a2 && this[29] != a2 && a2 != HWND_BROADCAST;
}
