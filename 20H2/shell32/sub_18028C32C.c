/*
 * XREFs of sub_18028C32C @ 0x18028C32C
 * Callers:
 *     sub_18008296C @ 0x18008296C (sub_18008296C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_18028C32C(unsigned __int64 a1)
{
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-18h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  return *(_QWORD *)&SystemTimeAsFileTime >= a1 && *(_QWORD *)&SystemTimeAsFileTime - a1 <= 0x5F5E100;
}
