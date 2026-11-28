/*
 * XREFs of MakeFileName @ 0x1800B7D5C
 * Callers:
 *     GetDirOfFile @ 0x1800B7C00 (GetDirOfFile.c)
 *     VerFindFileW @ 0x1800B7E40 (VerFindFileW.c)
 * Callees:
 *     StringCchCopyW @ 0x180037160 (StringCchCopyW.c)
 */

__int64 __fastcall MakeFileName(STRSAFE_LPWSTR pszDest, STRSAFE_LPCWSTR pszSrc, STRSAFE_LPCWSTR a3)
{
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rax

  v5 = -1LL;
  v6 = 0LL;
  do
    ++v5;
  while ( pszSrc[v5] );
  v7 = -1LL;
  do
    ++v7;
  while ( a3[v7] );
  *pszDest = 0;
  if ( (unsigned __int64)(v5 + v7 + 2) <= 0x104 )
  {
    StringCchCopyW(pszDest, 0x105uLL, pszSrc);
    pszDest[260] = 0;
    v6 = -1LL;
    do
      ++v6;
    while ( pszDest[v6] );
    if ( v6 && pszDest[v6 - 1] != 92 && pszDest[v6 - 1] != 58 )
      pszDest[v6++] = 92;
    StringCchCopyW(&pszDest[v6], 261 - v6, a3);
    pszDest[260] = 0;
  }
  return v6;
}
