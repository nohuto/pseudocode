/*
 * XREFs of sub_18057E2F8 @ 0x18057E2F8
 * Callers:
 *     sub_180580CB0 @ 0x180580CB0 (sub_180580CB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18057AC08 @ 0x18057AC08 (sub_18057AC08.c)
 *     sub_18057DBCC @ 0x18057DBCC (sub_18057DBCC.c)
 *     sub_18057E230 @ 0x18057E230 (sub_18057E230.c)
 */

__int64 __fastcall sub_18057E2F8(__int64 a1, __int64 a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  sub_18057DBCC((__int64)v5, a1, *(_DWORD *)(a1 + 32) != 0);
  v5[0] = off_1805AC168;
  sub_18057E230(a1, a2);
  sub_18057AC08((__int64)v5);
  return a1;
}
