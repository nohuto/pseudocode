/*
 * XREFs of sub_18021D858 @ 0x18021D858
 * Callers:
 *     sub_18021E164 @ 0x18021E164 (sub_18021E164.c)
 * Callees:
 *     sub_18010BEBC @ 0x18010BEBC (sub_18010BEBC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18021D858(__int64 a1)
{
  _DWORD v3[2]; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)a1 = &off_1805B2E58;
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 40) = -2147418113;
  *(_QWORD *)(a1 + 76) = 0LL;
  *(_QWORD *)(a1 + 84) = 0LL;
  *(_DWORD *)(a1 + 92) = 0;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 128) = 0;
  v3[0] = 8;
  v3[1] = 32;
  sub_18010BEBC((__int64)v3);
  return a1;
}
