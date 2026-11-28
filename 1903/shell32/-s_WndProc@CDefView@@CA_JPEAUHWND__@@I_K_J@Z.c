/*
 * XREFs of ?s_WndProc@CDefView@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180075820
 * Callers:
 *     <none>
 * Callees:
 *     ??_ECDefView@@EEAAPEAXI@Z @ 0x18002F014 (--_ECDefView@@EEAAPEAXI@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800758D8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

LRESULT __fastcall CDefView::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, volatile signed __int32 **lParam)
{
  volatile signed __int32 *WindowLongPtrW; // rbx
  __int64 v9; // rdi

  if ( Msg == 129 )
  {
    WindowLongPtrW = *lParam;
    if ( !*lParam )
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    _InterlockedIncrement(WindowLongPtrW + 113);
    SetWindowLongPtrW(hWnd, 0, (LONG_PTR)WindowLongPtrW);
  }
  else
  {
    WindowLongPtrW = (volatile signed __int32 *)GetWindowLongPtrW(hWnd, 0);
  }
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  _InterlockedIncrement(WindowLongPtrW + 113);
  v9 = CDefView::WndProc((CDefView *)WindowLongPtrW, hWnd, Msg, wParam, (LPARAM)lParam);
  if ( _InterlockedExchangeAdd(WindowLongPtrW + 113, 0xFFFFFFFF) == 1 )
    CDefView::`vector deleting destructor'((CDefView *)WindowLongPtrW, 1);
  return v9;
}
