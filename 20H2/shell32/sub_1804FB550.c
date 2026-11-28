/*
 * XREFs of sub_1804FB550 @ 0x1804FB550
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804F9A74 @ 0x1804F9A74 (sub_1804F9A74.c)
 */

__int64 __fastcall sub_1804FB550(HWND a1, int a2, int a3, __int64 a4)
{
  LONG_PTR WindowLongPtrW; // rcx
  __int64 result; // rax

  if ( a2 == 272 )
  {
    SetWindowLongPtrW(a1, -21, *(_QWORD *)(a4 + 48));
    WindowLongPtrW = *(_QWORD *)(a4 + 48);
    *(_QWORD *)(WindowLongPtrW + 424) = a1;
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(a1, -21);
  }
  result = 0LL;
  if ( WindowLongPtrW )
    return sub_1804F9A74(WindowLongPtrW, a1, a2, a3, a4);
  return result;
}
