/*
 * XREFs of sub_18044DD70 @ 0x18044DD70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18044DCA4 @ 0x18044DCA4 (sub_18044DCA4.c)
 */

LRESULT __fastcall sub_18044DD70(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  LONG_PTR WindowLongPtrW; // rax

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( WindowLongPtrW )
    return sub_18044DCA4(WindowLongPtrW, hWnd, Msg, wParam, lParam);
  else
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
}
