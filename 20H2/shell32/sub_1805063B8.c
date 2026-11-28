/*
 * XREFs of sub_1805063B8 @ 0x1805063B8
 * Callers:
 *     sub_180506FF8 @ 0x180506FF8 (sub_180506FF8.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1805063B8(const WCHAR **a1, const WCHAR *a2, LPCWCH *a3)
{
  const WCHAR *v4; // r8
  __int64 cchCount2; // rcx

  v4 = *a1;
  if ( !**a1 )
    return 1;
  cchCount2 = -1LL;
  do
    ++cchCount2;
  while ( v4[cchCount2] );
  return CompareStringEx(a2, 0x20010u, v4, cchCount2, *a3, cchCount2, 0LL, 0LL, 0LL) == 2;
}
