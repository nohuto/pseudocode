/*
 * XREFs of sub_180268E9C @ 0x180268E9C
 * Callers:
 *     sub_180286894 @ 0x180286894 (sub_180286894.c)
 *     sub_18035CA58 @ 0x18035CA58 (sub_18035CA58.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800641C0 @ 0x1800641C0 (sub_1800641C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801B2E30 @ 0x1801B2E30 (sub_1801B2E30.c)
 *     sub_180229CAC @ 0x180229CAC (sub_180229CAC.c)
 */

_BOOL8 __fastcall sub_180268E9C(const WCHAR *a1)
{
  BOOL v2; // ebx
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v8; // [rsp+20h] [rbp-48h]
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+38h] [rbp-30h]
  __int64 v11; // [rsp+40h] [rbp-28h]
  int v12; // [rsp+48h] [rbp-20h]
  char *v13; // [rsp+50h] [rbp-18h] BYREF

  v2 = 0;
  v3 = sub_1801B2E30(a1);
  v5 = 17744LL;
  if ( (_WORD)v3 == 17744 || (_WORD)v3 == 17742 && (v5 = 1024LL, HIWORD(v3) >= 0x400u) )
  {
    v6 = -1LL;
    v9 = 0LL;
    v10 = -1;
    v2 = 1;
    v12 = -1;
    v11 = 0LL;
    v13 = 0LL;
    do
      ++v6;
    while ( a1[v6] );
    if ( (int)sub_180062A10(v5, v4, a1, v6, v8, &v13) >= 0 )
      v2 = sub_180229CAC(&v9, (__int64)L"UseShortName") == 0;
    sub_1800641C0((__int64)&v9);
  }
  return v2;
}
