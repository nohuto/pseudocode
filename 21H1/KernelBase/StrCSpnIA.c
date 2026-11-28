/*
 * XREFs of StrCSpnIA @ 0x1800C5180
 * Callers:
 *     <none>
 * Callees:
 *     StrChrIA @ 0x18001B210 (StrChrIA.c)
 *     CharNextA @ 0x180043B40 (CharNextA.c)
 */

int __stdcall StrCSpnIA(PCSTR pszStr, PCSTR pszSet)
{
  int v3; // edi
  WORD *v4; // rbx

  v3 = (int)pszStr;
  v4 = (WORD *)pszStr;
  if ( pszStr && pszSet && *pszStr )
  {
    do
    {
      if ( StrChrIA(pszSet, *v4) )
        break;
      v4 = (WORD *)CharNextA((LPCSTR)v4);
    }
    while ( *(_BYTE *)v4 );
  }
  return (_DWORD)v4 - v3;
}
