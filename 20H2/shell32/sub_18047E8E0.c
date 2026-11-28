/*
 * XREFs of sub_18047E8E0 @ 0x18047E8E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18047E0B8 @ 0x18047E0B8 (sub_18047E0B8.c)
 */

LRESULT __fastcall sub_18047E8E0(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  LONG_PTR WindowLongPtrW; // rax

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( WindowLongPtrW )
    return sub_18047E0B8(WindowLongPtrW, hWnd, Msg, wParam, lParam);
  else
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
}
