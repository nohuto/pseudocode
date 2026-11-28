/*
 * XREFs of sub_180386940 @ 0x180386940
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803851C8 @ 0x1803851C8 (sub_1803851C8.c)
 */

__int64 __fastcall sub_180386940(HWND a1, int a2, int a3, __int64 a4)
{
  LONG_PTR WindowLongPtrW; // rcx
  __int64 result; // rax

  if ( a2 == 272 )
  {
    SetWindowLongPtrW(a1, 16, *(_QWORD *)(a4 + 48));
    WindowLongPtrW = *(_QWORD *)(a4 + 48);
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(a1, 16);
  }
  result = 0LL;
  if ( WindowLongPtrW )
    return sub_1803851C8(WindowLongPtrW, (__int64)a1, a2, a3, a4);
  return result;
}
