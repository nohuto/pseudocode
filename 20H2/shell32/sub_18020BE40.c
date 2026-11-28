/*
 * XREFs of sub_18020BE40 @ 0x18020BE40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18020A5B4 @ 0x18020A5B4 (sub_18020A5B4.c)
 */

__int64 __fastcall sub_18020BE40(RTL_SRWLOCK *a1, __int64 a2, _OWORD *a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-40h] BYREF
  _OWORD *v5; // [rsp+38h] [rbp-28h] BYREF
  PSRWLOCK v6[3]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v7; // [rsp+78h] [rbp+18h] BYREF

  v7 = a2;
  v5 = a3;
  v4[0] = a1;
  *a3 = xmmword_1805FCE58;
  v6[1] = a1 + 3;
  v6[0] = (PSRWLOCK)off_1805B1578;
  v4[1] = &v7;
  v6[2] = a1;
  v4[2] = &v5;
  return sub_18020A5B4(v6, (__int64)v4);
}
