/*
 * XREFs of sub_1803C84B0 @ 0x1803C84B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803C85BC @ 0x1803C85BC (sub_1803C85BC.c)
 */

__int64 __fastcall sub_1803C84B0(__int64 a1, __int128 *a2, int a3, __int64 a4, __int64 a5, unsigned int a6)
{
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+30h] [rbp-18h]

  v8 = a3;
  v7 = *a2;
  return sub_1803C85BC(&v7, a5, a6);
}
