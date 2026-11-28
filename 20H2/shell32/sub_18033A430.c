/*
 * XREFs of sub_18033A430 @ 0x18033A430
 * Callers:
 *     <none>
 * Callees:
 *     sub_180337C78 @ 0x180337C78 (sub_180337C78.c)
 */

__int64 __fastcall sub_18033A430(HWND a1, int a2, WPARAM a3, LPARAM a4)
{
  LONG_PTR WindowLongPtrW; // rbx
  __int64 result; // rax

  if ( a2 == 272 )
  {
    WindowLongPtrW = *(_QWORD *)(a4 + 48);
    SetWindowLongPtrW(a1, 16, WindowLongPtrW);
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(a1, 16);
  }
  result = 0LL;
  if ( WindowLongPtrW )
    return sub_180337C78(WindowLongPtrW, a1, a2, a3, a4);
  return result;
}
