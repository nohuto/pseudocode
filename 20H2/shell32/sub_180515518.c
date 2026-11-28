/*
 * XREFs of sub_180515518 @ 0x180515518
 * Callers:
 *     sub_1801EED50 @ 0x1801EED50 (sub_1801EED50.c)
 *     sub_180417FA4 @ 0x180417FA4 (sub_180417FA4.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180515518(HMENU hMenu, int a2, int a3, int a4, int a5, HWND hWnd, int a7, int a8)
{
  unsigned int v9; // ebx
  int SystemMetrics; // eax
  int v13; // edx

  v9 = a2 & 0xFFFF7FF7;
  SystemMetrics = GetSystemMetrics(40);
  if ( a8 )
    v13 = SystemMetrics != 0 ? 0x8000 : 32776;
  else
    v13 = SystemMetrics != 0 ? 8 : 0;
  return TrackPopupMenu(hMenu, v9 | v13, a3, a4, 0, hWnd, 0LL);
}
