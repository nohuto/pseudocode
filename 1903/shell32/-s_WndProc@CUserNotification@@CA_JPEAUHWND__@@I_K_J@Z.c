/*
 * XREFs of ?s_WndProc@CUserNotification@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803687F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_WndProc@CUserNotification@@AEAA_JI_K_J@Z @ 0x1803684EC (-_WndProc@CUserNotification@@AEAA_JI_K_J@Z.c)
 */

LRESULT __fastcall CUserNotification::s_WndProc(HWND hWnd, UINT a2, UINT_PTR a3, CUserNotification **a4)
{
  CUserNotification *WindowLongPtrW; // rbx

  WindowLongPtrW = (CUserNotification *)GetWindowLongPtrW(hWnd, 0);
  if ( a2 == 1 )
  {
    WindowLongPtrW = *a4;
    *((_QWORD *)WindowLongPtrW + 3) = hWnd;
    SetWindowLongPtrW(hWnd, 0, (LONG_PTR)WindowLongPtrW);
  }
  if ( WindowLongPtrW )
    return CUserNotification::_WndProc(WindowLongPtrW, a2, a3, (LPARAM)a4);
  else
    return DefWindowProcW(hWnd, a2, a3, (LPARAM)a4);
}
