/*
 * XREFs of sub_1803478B0 @ 0x1803478B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18034C36C @ 0x18034C36C (sub_18034C36C.c)
 */

__int64 __fastcall sub_1803478B0(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  return sub_18034C36C(a1, 1LL, &v3, a2);
}
