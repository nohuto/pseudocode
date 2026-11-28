/*
 * XREFs of sub_180556104 @ 0x180556104
 * Callers:
 *     sub_1804039A0 @ 0x1804039A0 (sub_1804039A0.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180556104(__int64 a1, __int64 a2, char **a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  WCHAR v9[136]; // [rsp+30h] [rbp-128h] BYREF

  *a3 = 0LL;
  result = sub_180056860((char *)v9, 130LL, (const char *)L"%s!%s", a1);
  if ( (int)result >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v9[v7] );
    return sub_180062A10(v6, v5, v9, v7, a2, a3);
  }
  return result;
}
