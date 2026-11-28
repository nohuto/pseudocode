/*
 * XREFs of PathGetArgsW @ 0x180063660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPWSTR __stdcall PathGetArgsW(LPCWSTR pszPath)
{
  BOOL v1; // r8d
  int v2; // edx
  WCHAR v3; // ax

  if ( pszPath )
  {
    v1 = 0;
    v2 = 0;
    while ( 1 )
    {
      v3 = *pszPath;
      if ( !*pszPath )
        break;
      if ( v3 != 34 || v2 )
      {
        if ( !v1 )
        {
          if ( v3 == 32 )
          {
            v2 = 1;
          }
          else if ( v2 )
          {
            return (LPWSTR)pszPath;
          }
        }
      }
      else
      {
        v1 = !v1;
      }
      ++pszPath;
    }
  }
  return (LPWSTR)pszPath;
}
