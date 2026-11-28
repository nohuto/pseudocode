/*
 * XREFs of ?IsWindowOwner@CToolbarMenu@@UEAAJPEAUHWND__@@@Z @ 0x1805528C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CToolbarMenu::IsWindowOwner(HWND *this, HWND a2)
{
  return a2 != this[2];
}
