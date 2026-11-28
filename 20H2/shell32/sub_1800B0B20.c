/*
 * XREFs of sub_1800B0B20 @ 0x1800B0B20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B0CEC @ 0x1800B0CEC (sub_1800B0CEC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800B0B20(__int64 a1, _QWORD *a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v4; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *a2 = 0LL;
  v5[1] = a1 + 24;
  v5[0] = off_1805B1578;
  v5[2] = a1;
  v3[0] = a1;
  v3[1] = &v4;
  return sub_1800B0CEC(v5, v3);
}
