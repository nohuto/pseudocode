/*
 * XREFs of sub_18036882C @ 0x18036882C
 * Callers:
 *     sub_18036716C @ 0x18036716C (sub_18036716C.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 */

__int64 __fastcall sub_18036882C(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // r9
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-18h]
  __int64 v11; // [rsp+20h] [rbp-18h]

  v3 = -1LL;
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  result = sub_180062A10(a1, (__int64)a2, a2, v4, v10, (char **)(a1 + 56));
  if ( (int)result >= 0 )
  {
    do
      ++v3;
    while ( a3[v3] );
    return sub_180062A10(v9, v8, a3, v3, v11, (char **)(a1 + 64));
  }
  return result;
}
