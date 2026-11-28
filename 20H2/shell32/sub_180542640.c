/*
 * XREFs of sub_180542640 @ 0x180542640
 * Callers:
 *     <none>
 * Callees:
 *     sub_18053F5C0 @ 0x18053F5C0 (sub_18053F5C0.c)
 */

__int64 __fastcall sub_180542640(HWND hDlg, int a2, int a3, LONG_PTR a4)
{
  _QWORD *WindowLongPtrW; // rbx
  __int64 result; // rax

  WindowLongPtrW = (_QWORD *)a4;
  if ( a2 == 272 )
  {
    SetWindowLongPtrW(hDlg, 16, a4);
    *WindowLongPtrW = hDlg;
    WindowLongPtrW[1] = GetDlgItem(hDlg, 102);
  }
  else
  {
    WindowLongPtrW = (_QWORD *)GetWindowLongPtrW(hDlg, 16);
  }
  result = 0LL;
  if ( WindowLongPtrW )
    return sub_18053F5C0(WindowLongPtrW, a2, a3);
  return result;
}
