/*
 * XREFs of StrCmpICW @ 0x18002FD50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall StrCmpICW(LPCWSTR pszStr1, LPCWSTR pszStr2)
{
  int v4; // r9d
  int v5; // eax
  int v6; // r8d
  int v7; // edx

  do
  {
    v4 = *pszStr1++;
    ++pszStr2;
    v5 = v4 + 32;
    v6 = *(pszStr2 - 1);
    if ( (unsigned int)(v4 - 65) > 0x19 )
      v5 = v4;
    v7 = v6 + 32;
    if ( (unsigned int)(v6 - 65) > 0x19 )
      v7 = *(pszStr2 - 1);
  }
  while ( v5 && v5 == v7 );
  return v5 - v7;
}
