/*
 * XREFs of sub_18035C9AC @ 0x18035C9AC
 * Callers:
 *     sub_18035C780 @ 0x18035C780 (sub_18035C780.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800641C0 @ 0x1800641C0 (sub_1800641C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180229D2C @ 0x180229D2C (sub_180229D2C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18035C9AC(const WCHAR *a1, __int64 a2)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v7; // [rsp+20h] [rbp-48h]
  HKEY v8; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+38h] [rbp-30h]
  __int64 v10; // [rsp+40h] [rbp-28h]
  int v11; // [rsp+48h] [rbp-20h]
  char *v12; // [rsp+50h] [rbp-18h] BYREF

  v3 = 0;
  v8 = 0LL;
  v4 = -1LL;
  v9 = -1;
  v10 = 0LL;
  v11 = -1;
  v12 = 0LL;
  do
    ++v4;
  while ( a1[v4] );
  if ( (int)sub_180062A10((__int64)a1, a2, a1, v4, v7, &v12) >= 0 && (int)sub_180229D2C(&v8, v5, a2) >= 0 )
    v3 = 1;
  sub_1800641C0((__int64)&v8);
  return v3;
}
