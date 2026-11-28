/*
 * XREFs of StrSpnA @ 0x1800C57E0
 * Callers:
 *     <none>
 * Callees:
 *     IsDBCSLeadByte @ 0x18001B3B0 (IsDBCSLeadByte.c)
 *     CharNextA @ 0x180044010 (CharNextA.c)
 */

int __stdcall StrSpnA(PCSTR psz, PCSTR pszSet)
{
  int v3; // edi
  const CHAR *v4; // rbx
  BYTE v5; // al
  BYTE *i; // rsi

  v3 = (int)psz;
  v4 = psz;
  if ( psz && pszSet && *psz )
  {
    do
    {
      v5 = *pszSet;
      for ( i = (BYTE *)pszSet; v5 && (v5 != *v4 || IsDBCSLeadByte(v5) && i[1] != v4[1]); v5 = *i )
        i = (BYTE *)CharNextA((LPCSTR)i);
      if ( !*i )
        break;
      v4 = CharNextA(v4);
    }
    while ( *v4 );
  }
  return (_DWORD)v4 - v3;
}
