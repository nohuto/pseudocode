/*
 * XREFs of sub_1800638BC @ 0x1800638BC
 * Callers:
 *     sub_1800457F0 @ 0x1800457F0 (sub_1800457F0.c)
 *     sub_180063744 @ 0x180063744 (sub_180063744.c)
 *     sub_180067C8C @ 0x180067C8C (sub_180067C8C.c)
 *     sub_18006AE14 @ 0x18006AE14 (sub_18006AE14.c)
 *     sub_1801DF3A0 @ 0x1801DF3A0 (sub_1801DF3A0.c)
 *     sub_1804DF410 @ 0x1804DF410 (sub_1804DF410.c)
 *     sub_1804E07A4 @ 0x1804E07A4 (sub_1804E07A4.c)
 *     sub_1804E2210 @ 0x1804E2210 (sub_1804E2210.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800638BC(HMONITOR a1, tagRECT *a2, int a3)
{
  RECT *p_rcWork; // rdx
  int yBottom; // ebx
  int SystemMetrics; // eax
  tagMONITORINFO mi; // [rsp+30h] [rbp-38h] BYREF

  mi.cbSize = 40;
  if ( a1 && GetMonitorInfoW(a1, &mi) )
  {
    if ( a2 )
    {
      p_rcWork = &mi.rcWork;
      if ( !a3 )
        p_rcWork = &mi.rcMonitor;
      CopyRect(a2, p_rcWork);
    }
    return 1LL;
  }
  else
  {
    if ( a2 )
    {
      yBottom = GetSystemMetrics(1);
      SystemMetrics = GetSystemMetrics(0);
      SetRect(a2, 0, 0, SystemMetrics, yBottom);
    }
    return 0LL;
  }
}
