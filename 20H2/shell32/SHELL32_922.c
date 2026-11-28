/*
 * XREFs of SHELL32_922 @ 0x1802BA900
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802BA2EC @ 0x1802BA2EC (sub_1802BA2EC.c)
 */

_BOOL8 __fastcall SHELL32_922(_OWORD *a1, int a2)
{
  __int128 v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+44h] [rbp-14h]

  sub_1802BA2EC((__int64)a1, a1, &v4);
  return a2 == (a2 & v5);
}
