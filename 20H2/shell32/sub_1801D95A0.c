/*
 * XREFs of sub_1801D95A0 @ 0x1801D95A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801D4D94 @ 0x1801D4D94 (sub_1801D4D94.c)
 */

__int64 __fastcall sub_1801D95A0(HWND a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r9
  LONG_PTR WindowLongPtrW; // rax

  if ( a2 == 272 )
  {
    SetWindowLongPtrW(a1, -21, *(_QWORD *)(a4 + 48));
    WindowLongPtrW = *(_QWORD *)(a4 + 48);
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(a1, -21);
  }
  return sub_1801D4D94(WindowLongPtrW, a1, a2, v7, a4);
}
