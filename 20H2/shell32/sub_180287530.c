/*
 * XREFs of sub_180287530 @ 0x180287530
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802898C4 @ 0x1802898C4 (sub_1802898C4.c)
 */

__int64 __fastcall sub_180287530(HWND hWnd, unsigned int a2, __int64 a3, LONG_PTR a4)
{
  __int64 v5; // rbx
  LONG_PTR WindowLongPtrW; // rdi

  v5 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  if ( a2 == 272 )
  {
    WindowLongPtrW = a4;
    SetWindowLongPtrW(hWnd, -21, a4);
    v5 = 1LL;
  }
  if ( WindowLongPtrW )
    return sub_1802898C4(WindowLongPtrW, hWnd, a2, a3, a4);
  return v5;
}
