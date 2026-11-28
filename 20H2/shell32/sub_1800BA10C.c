/*
 * XREFs of sub_1800BA10C @ 0x1800BA10C
 * Callers:
 *     sub_1800B9F90 @ 0x1800B9F90 (sub_1800B9F90.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

BOOL __fastcall sub_1800BA10C(__int64 a1)
{
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  GetSystemTime(&SystemTime);
  return SystemTimeToFileTime(&SystemTime, (LPFILETIME)(a1 + 60));
}
