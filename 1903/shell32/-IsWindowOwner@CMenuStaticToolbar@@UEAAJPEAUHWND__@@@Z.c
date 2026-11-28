/*
 * XREFs of ?IsWindowOwner@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x1800ABB40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMenuStaticToolbar::IsWindowOwner(HWND *this, HWND a2)
{
  return a2 != this[2] && this[39] != a2 && a2 != HWND_BROADCAST;
}
