/*
 * XREFs of sub_18020B630 @ 0x18020B630
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18020A8A0 @ 0x18020A8A0 (sub_18020A8A0.c)
 */

__int64 __fastcall sub_18020B630(RTL_SRWLOCK *a1, _QWORD *a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v4; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *a2 = 0LL;
  v5[1] = a1 + 3;
  v5[0] = (PSRWLOCK)off_1805B1578;
  v5[2] = a1;
  v3[0] = a1;
  v3[1] = &v4;
  return sub_18020A8A0(v5, (__int64)v3);
}
