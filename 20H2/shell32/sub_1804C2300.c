/*
 * XREFs of sub_1804C2300 @ 0x1804C2300
 * Callers:
 *     sub_1804C2290 @ 0x1804C2290 (sub_1804C2290.c)
 * Callees:
 *     sub_180030C84 @ 0x180030C84 (sub_180030C84.c)
 *     sub_180030D00 @ 0x180030D00 (sub_180030D00.c)
 *     sub_18006AC44 @ 0x18006AC44 (sub_18006AC44.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804C2220 @ 0x1804C2220 (sub_1804C2220.c)
 */

__int64 __fastcall sub_1804C2300(_DWORD *a1)
{
  BOOL v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v8; // [rsp+30h] [rbp-18h] BYREF

  v8 = 0;
  a1[282] = sub_180030C84(&v8);
  a1[275] = v8;
  v2 = sub_180030D00(a1 + 11);
  a1[281] = v2;
  if ( !v2 )
    sub_1804C2220(v4, v3, v5, v6, (_WORD *)a1 + 22, 0x104u);
  if ( !a1[282] )
  {
    sub_18006AC44(&v8, v3);
    a1[275] = v8;
  }
  return 1LL;
}
