/*
 * XREFs of StrCSpnIA @ 0x1800C51A0
 * Callers:
 *     <none>
 * Callees:
 *     StrChrIA @ 0x18001B300 (StrChrIA.c)
 *     CharNextA @ 0x180044010 (CharNextA.c)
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
