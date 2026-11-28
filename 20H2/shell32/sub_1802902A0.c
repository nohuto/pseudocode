/*
 * XREFs of sub_1802902A0 @ 0x1802902A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003BE50 @ 0x18003BE50 (sub_18003BE50.c)
 *     sub_18008C614 @ 0x18008C614 (sub_18008C614.c)
 *     sub_1800B5D40 @ 0x1800B5D40 (sub_1800B5D40.c)
 *     sub_1800B5D8C @ 0x1800B5D8C (sub_1800B5D8C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802902A0(__int64 a1, _WORD *a2, int a3)
{
  _QWORD v5[4]; // [rsp+20h] [rbp-38h] BYREF

  if ( lpCriticalSection )
  {
    memset(v5, 0, sizeof(v5));
    sub_18003BE50(a1, a2, (__int64)v5, 1);
    sub_1800B5D40(v5);
    sub_1800B5D8C((__int64)v5);
  }
  if ( a3 )
    sub_18008C614(a1, 1);
  return 0LL;
}
