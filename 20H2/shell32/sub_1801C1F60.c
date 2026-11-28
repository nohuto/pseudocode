/*
 * XREFs of sub_1801C1F60 @ 0x1801C1F60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180408BC4 @ 0x180408BC4 (sub_180408BC4.c)
 *     sub_180408C78 @ 0x180408C78 (sub_180408C78.c)
 *     sub_180408D88 @ 0x180408D88 (sub_180408D88.c)
 */

__int64 __fastcall sub_1801C1F60(__int64 a1, HWND a2, tagRECT *a3, __int64 a4, char a5)
{
  LONG v6; // esi
  HWND v7; // rcx
  LONG WindowLongW; // r14d
  unsigned int v11; // eax
  int SystemMetrics; // ebx
  int v13; // eax

  v6 = 0;
  v7 = *(HWND *)(a1 + 120);
  WindowLongW = 1140850880;
  if ( v7 )
  {
    WindowLongW = GetWindowLongW(v7, -16);
    v6 = GetWindowLongW(*(HWND *)(a1 + 120), -20);
  }
  v11 = sub_180408D88(a2);
  sub_180408BC4(*(unsigned int *)(a1 + 144), (unsigned int)(a3->right - a3->left), v11, a3);
  AdjustWindowRectEx(a3, WindowLongW, 0, v6);
  if ( (a5 & 4) != 0 )
  {
    SystemMetrics = GetSystemMetrics(46);
    v13 = GetSystemMetrics(45);
    InflateRect(a3, v13, SystemMetrics);
  }
  sub_180408C78(a3);
  return 0LL;
}
