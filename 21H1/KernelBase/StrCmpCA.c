/*
 * XREFs of StrCmpCA @ 0x18007D1C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall StrCmpCA(LPCSTR pszStr1, LPCSTR pszStr2)
{
  unsigned __int8 v2; // r8
  CHAR v3; // al
  signed __int64 v4; // rcx

  v2 = *pszStr1;
  if ( *pszStr1 )
  {
    v3 = *pszStr1;
    v4 = pszStr1 - pszStr2;
    do
    {
      v2 = v3;
      if ( v3 != *pszStr2 )
        break;
      ++pszStr2;
      v3 = pszStr2[v4];
      v2 = v3;
    }
    while ( v3 );
  }
  return v2 - *(unsigned __int8 *)pszStr2;
}
