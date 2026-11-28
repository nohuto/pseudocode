/*
 * XREFs of ?IsWindowOwner@CToolbarMenu@@UEAAJPEAUHWND__@@@Z @ 0x1804AD5A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CToolbarMenu::IsWindowOwner(HWND *this, HWND a2)
{
  return a2 != this[2];
}
