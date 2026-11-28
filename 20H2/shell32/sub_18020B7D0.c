/*
 * XREFs of sub_18020B7D0 @ 0x18020B7D0
 * Callers:
 *     sub_18020B840 @ 0x18020B840 (sub_18020B840.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18020A2F8 @ 0x18020A2F8 (sub_18020A2F8.c)
 */

__int64 __fastcall sub_18020B7D0(RTL_SRWLOCK *a1, __int64 a2, _QWORD *a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v5; // [rsp+38h] [rbp-30h] BYREF
  PSRWLOCK v6[3]; // [rsp+40h] [rbp-28h] BYREF

  v5 = a3;
  *a3 = 0LL;
  v6[1] = a1 + 3;
  v6[0] = (PSRWLOCK)off_1805B1578;
  v6[2] = a1;
  v4[0] = a1;
  v4[1] = a2;
  v4[2] = &v5;
  return sub_18020A2F8(v6, (__int64)v4);
}
