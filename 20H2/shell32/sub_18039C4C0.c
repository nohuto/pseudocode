/*
 * XREFs of sub_18039C4C0 @ 0x18039C4C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18039C1B4 @ 0x18039C1B4 (sub_18039C1B4.c)
 */

LRESULT __fastcall sub_18039C4C0(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rbx

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( Msg == 1 )
  {
    WindowLongPtrW = *lParam;
    *(_QWORD *)(WindowLongPtrW + 24) = hWnd;
    SetWindowLongPtrW(hWnd, 0, WindowLongPtrW);
  }
  if ( WindowLongPtrW )
    return sub_18039C1B4(WindowLongPtrW, Msg, wParam, (LPARAM)lParam);
  else
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
}
