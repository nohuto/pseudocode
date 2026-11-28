/*
 * XREFs of sub_180347860 @ 0x180347860
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18034C09C @ 0x18034C09C (sub_18034C09C.c)
 */

__int64 __fastcall sub_180347860(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64 *, __int64))sub_18034C09C)(a1, 1LL, &v3, a2);
}
