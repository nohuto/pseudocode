/*
 * XREFs of PathGetArgsA @ 0x1800FD930
 * Callers:
 *     <none>
 * Callees:
 *     CharNextA @ 0x180050820 (CharNextA.c)
 */

LPSTR __stdcall PathGetArgsA(LPCSTR pszPath)
{
  CHAR v1; // al
  BOOL v2; // edi
  int v3; // ebx

  if ( pszPath )
  {
    v1 = *pszPath;
    v2 = 0;
    v3 = 0;
    while ( v1 )
    {
      if ( v1 != 34 || v3 )
      {
        if ( !v2 )
        {
          if ( v1 == 32 )
          {
            v3 = 1;
          }
          else if ( v3 )
          {
            return (LPSTR)pszPath;
          }
        }
      }
      else
      {
        v2 = !v2;
      }
      pszPath = CharNextA(pszPath);
      v1 = *pszPath;
    }
  }
  return (LPSTR)pszPath;
}
