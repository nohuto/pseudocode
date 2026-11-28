/*
 * XREFs of sub_1800F02B8 @ 0x1800F02B8
 * Callers:
 *     sub_1800EFFC0 @ 0x1800EFFC0 (sub_1800EFFC0.c)
 * Callees:
 *     sub_1800C57B4 @ 0x1800C57B4 (sub_1800C57B4.c)
 *     sub_1800F0338 @ 0x1800F0338 (sub_1800F0338.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800F02B8(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  unsigned int v4; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v5[3]; // [rsp+28h] [rbp-50h] BYREF
  __int64 (__fastcall **v6)(_QWORD, __int64); // [rsp+40h] [rbp-38h] BYREF
  __int64 v7; // [rsp+48h] [rbp-30h]
  int v8; // [rsp+54h] [rbp-24h]

  v5[0] = &off_1805B16A0;
  v5[1] = a3;
  v5[2] = &v4;
  sub_1800F0338(&v6, 10397285LL, a2);
  sub_1800C57B4((__int64)v5, &v6);
  result = v4;
  if ( v7 )
    *(_DWORD *)(v7 + 16) = v8;
  return result;
}
