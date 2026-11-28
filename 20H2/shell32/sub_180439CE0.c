/*
 * XREFs of sub_180439CE0 @ 0x180439CE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180438C98 @ 0x180438C98 (sub_180438C98.c)
 */

_BOOL8 __fastcall sub_180439CE0(HWND hWnd, int a2, WPARAM a3, LONG_PTR a4)
{
  LONG_PTR WindowLongPtrW; // rdi
  _BOOL8 result; // rax

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  if ( a2 == 272 )
  {
    *(_QWORD *)(a4 + 8) = hWnd;
    WindowLongPtrW = a4;
    SetWindowLongPtrW(hWnd, 16, a4);
  }
  result = 0LL;
  if ( WindowLongPtrW )
    return sub_180438C98(WindowLongPtrW, a2, a3, (int *)a4);
  return result;
}
