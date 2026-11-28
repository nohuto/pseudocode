/*
 * XREFs of sub_1800E1274 @ 0x1800E1274
 * Callers:
 *     sub_1800E1118 @ 0x1800E1118 (sub_1800E1118.c)
 * Callees:
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803B8930 @ 0x1803B8930 (sub_1803B8930.c)
 */

__int64 __fastcall sub_1800E1274(__int64 a1, int a2, const WCHAR *a3, const WCHAR *a4, char a5, char a6)
{
  __int64 v7; // rbp
  unsigned int v9; // ebx
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  char v12; // [rsp+30h] [rbp-38h]
  char v13; // [rsp+31h] [rbp-37h]

  v12 = a5;
  v7 = a2;
  v13 = a6;
  v9 = 0;
  v11 = 0LL;
  if ( SHStrDupW(a3, (LPWSTR *)&v11 + 1) < 0
    || SHStrDupW(a4, (LPWSTR *)&v11) < 0
    || (unsigned int)sub_1800A25B0(*(_QWORD *)(a1 + 8 * v7 + 184), 0x7FFFFFFF, &v11) == -1 )
  {
    sub_1803B8930(&v11, 0LL);
    return 14;
  }
  return v9;
}
