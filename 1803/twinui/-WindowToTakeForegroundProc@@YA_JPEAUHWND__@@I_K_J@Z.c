/*
 * XREFs of ?WindowToTakeForegroundProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18027DE70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __fastcall WindowToTakeForegroundProc(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  if ( a2 == 2 )
    PostQuitMessage(0);
  return DefWindowProcW(a1, a2, a3, a4);
}
