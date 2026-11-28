/*
 * XREFs of PathGetArgsW @ 0x18006F450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPWSTR __stdcall PathGetArgsW(LPCWSTR pszPath)
{
  WCHAR v1; // ax
  BOOL v2; // r8d
  int i; // edx

  if ( pszPath )
  {
    v1 = *pszPath;
    v2 = 0;
    for ( i = 0; *pszPath; v1 = *pszPath )
    {
      if ( v1 != 34 || (v1 = 34, i) )
      {
        if ( !v2 )
        {
          if ( v1 == 32 )
          {
            i = 1;
          }
          else if ( i )
          {
            return (LPWSTR)pszPath;
          }
        }
      }
      else
      {
        v2 = !v2;
      }
      ++pszPath;
    }
  }
  return (LPWSTR)pszPath;
}
