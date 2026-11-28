/*
 * XREFs of sub_1802F1C90 @ 0x1802F1C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180408BC4 @ 0x180408BC4 (sub_180408BC4.c)
 *     sub_180408C78 @ 0x180408C78 (sub_180408C78.c)
 *     sub_180408D88 @ 0x180408D88 (sub_180408D88.c)
 */

__int64 __fastcall sub_1802F1C90(__int64 a1, HWND a2, tagRECT *a3, __int64 a4, char a5)
{
  unsigned int v7; // eax
  int v8; // ebx
  unsigned int v9; // ebx
  int SystemMetrics; // eax

  v7 = sub_180408D88(a2);
  sub_180408BC4(*(unsigned int *)(a1 + 144), (unsigned int)(a3->right - a3->left), v7, a3);
  if ( (a5 & 6) != 0 )
  {
    v8 = 2 * GetSystemMetrics(8);
    v9 = GetSystemMetrics(46) + v8 + a3->bottom - a3->top;
    SystemMetrics = GetSystemMetrics(7);
    sub_180408BC4(80LL, (unsigned int)(a3->right + 2 * SystemMetrics - a3->left), v9, a3);
  }
  sub_180408C78(a3);
  return 0LL;
}
