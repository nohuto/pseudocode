/*
 * XREFs of StrCSpnIA @ 0x1800A7CB0
 * Callers:
 *     <none>
 * Callees:
 *     StrChrIA @ 0x180019670 (StrChrIA.c)
 *     CharNextA @ 0x18001C9C0 (CharNextA.c)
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
