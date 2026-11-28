/*
 * XREFs of sub_180209B10 @ 0x180209B10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C5678 @ 0x1800C5678 (sub_1800C5678.c)
 *     sub_180207348 @ 0x180207348 (sub_180207348.c)
 */

__int64 (__fastcall *__fastcall sub_180209B10(
        HWND a1,
        unsigned int a2,
        HWND a3,
        __int64 a4,
        int a5,
        HWND hWnd))(__int64, _QWORD, __int64, __int64)
{
  LONG_PTR WindowLongPtrW; // rax

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  if ( WindowLongPtrW )
    return sub_180207348(WindowLongPtrW, a1, a2, a3, a4);
  else
    return sub_1800C5678((__int64)a1, a2, (__int64)a3, a4);
}
