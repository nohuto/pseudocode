/*
 * XREFs of ?s_WndProc@CDefView@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800C0DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??_ECDefView@@EEAAPEAXI@Z @ 0x180087A4C (--_ECDefView@@EEAAPEAXI@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C0E90 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall CDefView::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, volatile signed __int32 **lParam)
{
  volatile signed __int32 *WindowLongPtrW; // rbx
  __int64 result; // rax
  __int64 v10; // rdi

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
  result = CDefView::WndProc((CDefView *)WindowLongPtrW, hWnd, Msg, wParam, (LPARAM)lParam);
  v10 = result;
  if ( _InterlockedExchangeAdd(WindowLongPtrW + 113, 0xFFFFFFFF) == 1 )
  {
    CDefView::`vector deleting destructor'((CDefView *)WindowLongPtrW, 1);
    return v10;
  }
  return result;
}
