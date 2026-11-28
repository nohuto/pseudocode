/*
 * XREFs of sub_1804B06CC @ 0x1804B06CC
 * Callers:
 *     sub_1800C6DF0 @ 0x1800C6DF0 (sub_1800C6DF0.c)
 *     sub_1804AFB60 @ 0x1804AFB60 (sub_1804AFB60.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804AEA20 @ 0x1804AEA20 (sub_1804AEA20.c)
 *     sub_1805753B4 @ 0x1805753B4 (sub_1805753B4.c)
 */

__int64 __fastcall sub_1804B06CC(__int64 a1, int a2)
{
  int v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+24h] [rbp-14h]

  v4 = sub_1805753B4(((unsigned __int8)a2 << 16) | BYTE2(a2) | (BYTE1(a2) << 8));
  v3 = v4;
  UxTheme_122(&v3, 0LL);
  return sub_1804AEA20(v4 & 0xFF00FF00 | ((unsigned __int8)v4 << 16) | BYTE2(v4));
}
