/*
 * XREFs of sub_1803D5E14 @ 0x1803D5E14
 * Callers:
 *     sub_1803D1770 @ 0x1803D1770 (sub_1803D1770.c)
 *     sub_1803D2C00 @ 0x1803D2C00 (sub_1803D2C00.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

LARGE_INTEGER __fastcall sub_1803D5E14(LARGE_INTEGER *a1)
{
  LARGE_INTEGER result; // rax
  LARGE_INTEGER PerformanceCount; // [rsp+20h] [rbp-18h] BYREF

  a1[1007].LowPart = 0;
  a1[1111].LowPart = 0;
  a1[1113].QuadPart = 0LL;
  a1[1112].QuadPart = 0LL;
  a1[1114].QuadPart = 0LL;
  a1[1115].QuadPart = 0LL;
  a1[1116].QuadPart = 0LL;
  a1[1007].HighPart = 499;
  PerformanceCount.QuadPart = 0LL;
  QueryPerformanceCounter(&PerformanceCount);
  result = PerformanceCount;
  a1[1118].QuadPart = 0LL;
  a1[1121].QuadPart = 0LL;
  a1[1122].QuadPart = 0LL;
  a1[1123].QuadPart = 0LL;
  a1[1117] = result;
  a1[1119] = result;
  a1[1120] = result;
  return result;
}
