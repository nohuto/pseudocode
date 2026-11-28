/*
 * XREFs of sub_180030068 @ 0x180030068
 * Callers:
 *     sub_180002EB4 @ 0x180002EB4 (sub_180002EB4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180030068(LPCWSTR lpString2, LPCWSTR lpString1)
{
  LPCWSTR v3; // rbx
  __int64 v4; // rax

  v3 = lpString2;
  if ( !*lpString2 )
    return 0LL;
  while ( lstrcmpiW(lpString1, v3) )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v3[v4] );
    v3 += v4 + 1;
    if ( !*v3 )
      return 0LL;
  }
  return 1LL;
}
