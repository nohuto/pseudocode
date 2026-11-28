/*
 * XREFs of sub_180083B7C @ 0x180083B7C
 * Callers:
 *     sub_1800672C0 @ 0x1800672C0 (sub_1800672C0.c)
 *     sub_180083E24 @ 0x180083E24 (sub_180083E24.c)
 * Callees:
 *     sub_180083C04 @ 0x180083C04 (sub_180083C04.c)
 *     sub_180083FD4 @ 0x180083FD4 (sub_180083FD4.c)
 *     sub_180084090 @ 0x180084090 (sub_180084090.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180083B7C(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD v6[40]; // [rsp+20h] [rbp-158h] BYREF

  LOBYTE(a3) = *(_DWORD *)(a1 + 32) != 0;
  sub_180084090(v6, a1, a3);
  v6[0] = off_180590DE8;
  sub_180083C04(a1, a2);
  sub_180083FD4(v6);
  return a1;
}
