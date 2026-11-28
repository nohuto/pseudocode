/*
 * XREFs of sub_18001BD78 @ 0x18001BD78
 * Callers:
 *     sub_18001BBB0 @ 0x18001BBB0 (sub_18001BBB0.c)
 * Callees:
 *     sub_18001BDD8 @ 0x18001BDD8 (sub_18001BDD8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18001BD78(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int128 v4; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h]

  v2 = *(unsigned int *)(a1 + 40);
  v5 = 0LL;
  v4 = 0LL;
  return sub_18001BDD8(0LL, (unsigned int)((_DWORD)v2 != 1) + 38208, v2, &v4, a2);
}
