/*
 * XREFs of sub_1803BF540 @ 0x1803BF540
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803BCE38 @ 0x1803BCE38 (sub_1803BCE38.c)
 */

__int64 (__fastcall *__fastcall sub_1803BF540(
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LPARAM lParam,
        int a5,
        HWND hWnda))(__int64, _QWORD, __int64, __int64)
{
  LONG_PTR WindowLongPtrW; // rax

  WindowLongPtrW = GetWindowLongPtrW(hWnda, 0);
  if ( WindowLongPtrW )
    return sub_1803BCE38(WindowLongPtrW, (__int64)hWnd, Msg, wParam, lParam);
  else
    return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))DefWindowProcW(hWnd, Msg, wParam, lParam);
}
