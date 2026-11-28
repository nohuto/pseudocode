/*
 * XREFs of sub_180386B80 @ 0x180386B80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180385BA4 @ 0x180385BA4 (sub_180385BA4.c)
 */

__int64 __fastcall sub_180386B80(HWND hDlg, int a2, int a3, __int64 a4)
{
  LONG_PTR WindowLongPtrW; // rcx
  __int64 result; // rax

  if ( a2 == 272 )
  {
    SetWindowLongPtrW(hDlg, 16, *(_QWORD *)(a4 + 48));
    WindowLongPtrW = *(_QWORD *)(a4 + 48);
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hDlg, 16);
  }
  result = 0LL;
  if ( WindowLongPtrW )
    return sub_180385BA4(WindowLongPtrW, hDlg, a2, a3, a4);
  return result;
}
