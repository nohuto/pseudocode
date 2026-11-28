/*
 * XREFs of sub_1804DA780 @ 0x1804DA780
 * Callers:
 *     sub_1804DCB0C @ 0x1804DCB0C (sub_1804DCB0C.c)
 *     sub_1804DD490 @ 0x1804DD490 (sub_1804DD490.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804DF320 @ 0x1804DF320 (sub_1804DF320.c)
 */

__int64 __fastcall sub_1804DA780(__int64 a1, __int64 a2, char **a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // [rsp+20h] [rbp-128h]
  WCHAR v9[128]; // [rsp+30h] [rbp-118h] BYREF

  result = 2147500035LL;
  if ( a3 )
  {
    result = sub_1804DF320(a1 + 16, a2, v9);
    if ( (int)result >= 0 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( v9[v7] );
      return sub_180062A10(v6, v5, v9, v7, v8, a3);
    }
  }
  return result;
}
