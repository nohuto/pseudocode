/*
 * XREFs of sub_180415B20 @ 0x180415B20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180415938 @ 0x180415938 (sub_180415938.c)
 */

LRESULT __fastcall sub_180415B20(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  LONG_PTR WindowLongPtrW; // rax

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( WindowLongPtrW )
    return sub_180415938(WindowLongPtrW, Msg, wParam, lParam);
  else
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
}
