/*
 * XREFs of sub_1801DDAD4 @ 0x1801DDAD4
 * Callers:
 *     sub_1801E0F08 @ 0x1801E0F08 (sub_1801E0F08.c)
 *     sub_1801E0FD0 @ 0x1801E0FD0 (sub_1801E0FD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801DDAD4(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  LARGE_INTEGER Frequency; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  QueryPerformanceFrequency(&Frequency);
  if ( Frequency.QuadPart > 0 )
    return 1000 * (a2 - a1) / Frequency.QuadPart;
  return v4;
}
