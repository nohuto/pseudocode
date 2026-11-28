/*
 * XREFs of sub_180254DB0 @ 0x180254DB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180252A30 @ 0x180252A30 (sub_180252A30.c)
 */

LRESULT __fastcall sub_180254DB0(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  __int64 WindowLongPtrW; // rbx

  if ( Msg == 129 )
  {
    WindowLongPtrW = *lParam;
    if ( !*lParam )
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    SetWindowLongPtrW(hWnd, 0, *lParam);
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  }
  if ( WindowLongPtrW )
    return sub_180252A30(WindowLongPtrW, hWnd, Msg, wParam, (LPARAM)lParam);
  return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
}
