/*
 * XREFs of ?s_WndProc@EdgeUiHint@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180237DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z @ 0x180237A3C (-WndProc@EdgeUiHint@@AEAA_JI_K_J@Z.c)
 */

LRESULT __fastcall EdgeUiHint::s_WndProc(HWND hwnd, unsigned int msg, HDC wParam, EdgeUiHint **lParam)
{
  EdgeUiHint *WindowLongPtrW; // rbx

  WindowLongPtrW = (EdgeUiHint *)GetWindowLongPtrW(hwnd, 0);
  if ( WindowLongPtrW )
    return EdgeUiHint::WndProc(WindowLongPtrW, msg, wParam, (__int64)lParam);
  if ( msg == 1 )
  {
    WindowLongPtrW = *lParam;
    WindowLongPtrW->m_hwnd = hwnd;
    SetWindowLongPtrW(hwnd, 0, (LONG_PTR)WindowLongPtrW);
    return EdgeUiHint::WndProc(WindowLongPtrW, msg, wParam, (__int64)lParam);
  }
  return DefWindowProcW(hwnd, msg, (WPARAM)wParam, (LPARAM)lParam);
}
