/*
 * XREFs of sub_1802392EC @ 0x1802392EC
 * Callers:
 *     sub_18006C230 @ 0x18006C230 (sub_18006C230.c)
 *     sub_18006C998 @ 0x18006C998 (sub_18006C998.c)
 *     sub_18006CFC0 @ 0x18006CFC0 (sub_18006CFC0.c)
 *     sub_180237484 @ 0x180237484 (sub_180237484.c)
 *     sub_180239608 @ 0x180239608 (sub_180239608.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall sub_1802392EC(__int64 a1, unsigned int *a2)
{
  __int64 v3; // r10
  unsigned __int64 v4; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-18h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = *a2;
  v4 = (unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32;
  if ( SystemTimeAsFileTime.dwLowDateTime + v4 <= v3 + ((unsigned __int64)a2[1] << 32) )
    return 0LL;
  else
    return v4 + SystemTimeAsFileTime.dwLowDateTime - ((unsigned __int64)a2[1] << 32) - v3;
}
