/*
 * XREFs of sub_1804DF848 @ 0x1804DF848
 * Callers:
 *     sub_1804DEEC8 @ 0x1804DEEC8 (sub_1804DEEC8.c)
 *     sub_1804DF814 @ 0x1804DF814 (sub_1804DF814.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char __fastcall sub_1804DF848(__int64 a1)
{
  HMONITOR v1; // rcx
  char v2; // bl
  tagMONITORINFO mi; // [rsp+20h] [rbp-38h] BYREF

  v1 = *(HMONITOR *)(a1 + 1480);
  v2 = 0;
  if ( v1 )
  {
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( GetMonitorInfoW(v1, &mi) )
      return mi.dwFlags & 1;
  }
  return v2;
}
