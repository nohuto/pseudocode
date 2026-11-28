/*
 * XREFs of sub_180577168 @ 0x180577168
 * Callers:
 *     sub_1805771E8 @ 0x1805771E8 (sub_1805771E8.c)
 * Callees:
 *     sub_18006DD20 @ 0x18006DD20 (sub_18006DD20.c)
 */

__int64 __fastcall sub_180577168(POINT *a1)
{
  HMONITOR v1; // rax
  POINT pt; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF
  char v5; // [rsp+40h] [rbp+18h] BYREF
  int v6; // [rsp+48h] [rbp+20h] BYREF

  if ( a1 )
  {
    pt = *a1;
  }
  else
  {
    pt.y = 0;
    pt.x = 0;
  }
  v1 = MonitorFromPoint(pt, 2u);
  if ( (int)GetDpiForMonitor(v1, 0LL, &v4, &v5) >= 0 )
    return v4;
  sub_18006DD20(0LL, &pt, &v6);
  return (unsigned int)pt.x;
}
