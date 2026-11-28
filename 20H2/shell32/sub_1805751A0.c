/*
 * XREFs of sub_1805751A0 @ 0x1805751A0
 * Callers:
 *     sub_18049F2B4 @ 0x18049F2B4 (sub_18049F2B4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_1805751A0(_DWORD *a1, HMONITOR a2)
{
  int result; // eax
  LONG left; // eax
  tagMONITORINFO mi; // [rsp+20h] [rbp-38h] BYREF

  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  result = GetMonitorInfoW(a2, &mi);
  if ( result )
  {
    left = mi.rcMonitor.left;
    a1[1] |= 0x20000000u;
    a1[24] = left;
    result = mi.rcMonitor.top;
    a1[25] = mi.rcMonitor.top;
  }
  return result;
}
