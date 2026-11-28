/*
 * XREFs of sub_18020C790 @ 0x18020C790
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18020A4B8 @ 0x18020A4B8 (sub_18020A4B8.c)
 */

__int64 __fastcall sub_18020C790(RTL_SRWLOCK *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD v5[4]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp-38h] BYREF
  PSRWLOCK v7[3]; // [rsp+48h] [rbp-30h] BYREF

  v6 = a4;
  *a4 = 0LL;
  v7[1] = a1 + 3;
  v7[0] = (PSRWLOCK)off_1805B1578;
  v7[2] = a1;
  v5[0] = a1;
  v5[1] = a2;
  v5[3] = &v6;
  v5[2] = a3;
  return sub_18020A4B8(v7, (__int64)v5);
}
