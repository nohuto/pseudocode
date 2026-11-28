/*
 * XREFs of sub_1803AC210 @ 0x1803AC210
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803ABEE8 @ 0x1803ABEE8 (sub_1803ABEE8.c)
 */

LRESULT __fastcall sub_1803AC210(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rbx
  __int64 v9; // rdi
  HWND v10; // rcx

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( Msg == 1 )
  {
    WindowLongPtrW = *lParam;
    *(_QWORD *)(WindowLongPtrW + 32) = hWnd;
    SetWindowLongPtrW(hWnd, 0, WindowLongPtrW);
  }
  v9 = 0LL;
  if ( !WindowLongPtrW )
  {
    v10 = hWnd;
    return DefWindowProcW(v10, Msg, wParam, (LPARAM)lParam);
  }
  if ( Msg != 275 )
  {
    v10 = *(HWND *)(WindowLongPtrW + 32);
    return DefWindowProcW(v10, Msg, wParam, (LPARAM)lParam);
  }
  sub_1803ABEE8(WindowLongPtrW);
  return v9;
}
