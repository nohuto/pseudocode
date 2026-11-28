/*
 * XREFs of sub_1804E7BAC @ 0x1804E7BAC
 * Callers:
 *     sub_1804EA664 @ 0x1804EA664 (sub_1804EA664.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1804E7A7C @ 0x1804E7A7C (sub_1804E7A7C.c)
 *     sub_1804E7C90 @ 0x1804E7C90 (sub_1804E7C90.c)
 */

__int64 __fastcall sub_1804E7BAC(PCWSTR pszMore, LPWSTR lpBuffer, int a3)
{
  size_t v3; // rsi
  unsigned int v6; // ebx

  v3 = a3;
  v6 = 0;
  if ( !*pszMore || StrChrW_0(pszMore, 0x5Cu) || StrChrW_0(pszMore, 0x3Au) )
  {
    if ( (int)sub_180055790(lpBuffer, v3, (__int64)pszMore) >= 0 )
      return 1;
  }
  else if ( (unsigned int)sub_1804E7C90(pszMore) )
  {
    if ( !GetWindowsDirectoryW(lpBuffer, v3) )
      return PathCchAppend(lpBuffer, v3, pszMore) >= 0;
  }
  else
  {
    v6 = sub_1804E7A7C(lpBuffer, v3);
    if ( v6 )
      return PathCchAppend(lpBuffer, v3, pszMore) >= 0;
  }
  return v6;
}
