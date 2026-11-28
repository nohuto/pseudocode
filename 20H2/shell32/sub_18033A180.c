/*
 * XREFs of sub_18033A180 @ 0x18033A180
 * Callers:
 *     <none>
 * Callees:
 *     sub_180337C78 @ 0x180337C78 (sub_180337C78.c)
 */

INT_PTR __fastcall sub_18033A180(HWND a1, int a2, WPARAM a3, LONG_PTR a4)
{
  LONG_PTR WindowLongPtrW; // rbx
  INT_PTR result; // rax

  if ( a2 == 272 )
  {
    WindowLongPtrW = a4;
    SetWindowLongPtrW(a1, 16, a4);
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
