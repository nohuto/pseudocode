/*
 * XREFs of sub_180074E24 @ 0x180074E24
 * Callers:
 *     sub_18007478C @ 0x18007478C (sub_18007478C.c)
 *     sub_180474EA0 @ 0x180474EA0 (sub_180474EA0.c)
 * Callees:
 *     sub_180074E6C @ 0x180074E6C (sub_180074E6C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

bool __fastcall sub_180074E24(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-28h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+28h] [rbp-20h] BYREF

  if ( (int)sub_180074E6C(a1, 3203334188LL, &v2) < 0 )
    return 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  return v2 + 6048000000000LL < *(unsigned __int64 *)&SystemTimeAsFileTime;
}
