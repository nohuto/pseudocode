/*
 * XREFs of sub_18020BEC0 @ 0x18020BEC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18020A0E4 @ 0x18020A0E4 (sub_18020A0E4.c)
 */

__int64 __fastcall sub_18020BEC0(RTL_SRWLOCK *a1, __int64 a2, _QWORD *a3)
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
  return sub_18020A0E4(v6, (__int64)v4);
}
