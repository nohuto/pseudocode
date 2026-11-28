/*
 * XREFs of sub_18043B1BC @ 0x18043B1BC
 * Callers:
 *     sub_18043AF8C @ 0x18043AF8C (sub_18043AF8C.c)
 * Callees:
 *     <none>
 */

WCHAR *__fastcall sub_18043B1BC(HINSTANCE a1, UINT a2, const WCHAR *a3, WCHAR *a4, int cchBufferMax)
{
  __int64 v5; // rbx
  const WCHAR *v7; // rdi

  v5 = -1LL;
  v7 = a3;
  do
    ++v5;
  while ( a3[v5] );
  LoadStringW(a1, a2, a4, cchBufferMax);
  if ( !StrCmpNCW(v7, a4, v5) )
    return a4;
  return (WCHAR *)v7;
}
