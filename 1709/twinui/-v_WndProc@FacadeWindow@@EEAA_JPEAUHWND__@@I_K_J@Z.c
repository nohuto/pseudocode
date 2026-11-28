/*
 * XREFs of ?v_WndProc@FacadeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180443920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __fastcall FacadeWindow::v_WndProc(FacadeWindow *this, HWND window, UINT message, WPARAM wparam, LPARAM lparam)
{
  if ( message == 33 )
    return 3LL;
  else
    return DefWindowProcW(window, message, wparam, lparam);
}
