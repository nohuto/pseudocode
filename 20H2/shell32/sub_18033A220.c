/*
 * XREFs of sub_18033A220 @ 0x18033A220
 * Callers:
 *     <none>
 * Callees:
 *     sub_180338D94 @ 0x180338D94 (sub_180338D94.c)
 */

__int64 __fastcall sub_18033A220(HWND hWnd, int a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rbx
  LONG_PTR WindowLongPtrW; // rax

  v5 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  if ( a2 == 272 )
  {
    SetWindowLongPtrW(hWnd, 16, *(_QWORD *)(a4 + 48));
    WindowLongPtrW = *(_QWORD *)(a4 + 48);
    *(_QWORD *)(WindowLongPtrW + 16) = hWnd;
  }
  if ( WindowLongPtrW && a2 == 272 )
    return sub_180338D94(WindowLongPtrW);
  return v5;
}
