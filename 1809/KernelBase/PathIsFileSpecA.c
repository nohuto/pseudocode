/*
 * XREFs of PathIsFileSpecA @ 0x1800D51F0
 * Callers:
 *     <none>
 * Callees:
 *     CharNextA @ 0x1800151D0 (CharNextA.c)
 */

BOOL __stdcall PathIsFileSpecA(LPCSTR pszPath)
{
  CHAR i; // al

  if ( !pszPath )
    return 0;
  for ( i = *pszPath; i; i = *pszPath )
  {
    if ( i == 92 || i == 58 )
      return 0;
    pszPath = CharNextA(pszPath);
  }
  return 1;
}
