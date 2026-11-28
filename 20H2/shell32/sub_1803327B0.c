/*
 * XREFs of sub_1803327B0 @ 0x1803327B0
 * Callers:
 *     sub_180331F84 @ 0x180331F84 (sub_180331F84.c)
 *     sub_1803334B4 @ 0x1803334B4 (sub_1803334B4.c)
 *     sub_1803335B4 @ 0x1803335B4 (sub_1803335B4.c)
 *     sub_1803344E0 @ 0x1803344E0 (sub_1803344E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180331AD4 @ 0x180331AD4 (sub_180331AD4.c)
 *     sub_180332744 @ 0x180332744 (sub_180332744.c)
 */

__int64 __fastcall sub_1803327B0(__int64 a1, _DWORD *a2)
{
  int v4; // eax
  int v5; // edx
  __int64 result; // rax
  int v7[2]; // [rsp+20h] [rbp-18h] BYREF

  sub_180331AD4(a1, (LPARAM)v7);
  v4 = sub_180332744(a1, v7[0]);
  v5 = v7[1];
  *a2 = v4;
  result = sub_180332744(a1, v5);
  a2[1] = result;
  return result;
}
