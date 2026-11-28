/*
 * XREFs of sub_14005EBA4 @ 0x14005EBA4
 * Callers:
 *     sub_14001CE70 @ 0x14001CE70 (sub_14001CE70.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_14003778C @ 0x14003778C (sub_14003778C.c)
 *     sub_14005E7C4 @ 0x14005E7C4 (sub_14005E7C4.c)
 *     sub_14005E9B8 @ 0x14005E9B8 (sub_14005E9B8.c)
 */

__int64 __fastcall sub_14005EBA4(__int64 a1, __int64 a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  sub_14005E7C4(v5, a1, *(_DWORD *)(a1 + 32) != 0);
  v5[0] = off_140082510;
  sub_14005E9B8(a1, a2);
  sub_14003778C(v5);
  return a1;
}
