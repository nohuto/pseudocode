/*
 * XREFs of sub_1804E7DC0 @ 0x1804E7DC0
 * Callers:
 *     sub_180030D00 @ 0x180030D00 (sub_180030D00.c)
 *     sub_1804C1EC0 @ 0x1804C1EC0 (sub_1804C1EC0.c)
 *     sub_1804C2220 @ 0x1804C2220 (sub_1804C2220.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804E7DC0(_WORD *a1, unsigned int a2)
{
  int v4; // ebx
  _WORD v6[264]; // [rsp+20h] [rbp-238h] BYREF

  v4 = sub_180062464(v6, 260LL, (__int64)a1, a2);
  if ( v4 >= 0 && !(unsigned int)SHExpandEnvironmentStringsW(v6, a1, a2) )
    return (unsigned int)sub_180055790(a1, a2, (__int64)v6);
  return (unsigned int)v4;
}
