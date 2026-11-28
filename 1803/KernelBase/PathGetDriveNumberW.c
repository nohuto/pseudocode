/*
 * XREFs of PathGetDriveNumberW @ 0x18005D360
 * Callers:
 *     PathIsRelativeW @ 0x18005D320 (PathIsRelativeW.c)
 * Callees:
 *     <none>
 */

int __stdcall PathGetDriveNumberW(LPCWSTR pszPath)
{
  WCHAR v1; // dx
  int v2; // ecx

  if ( !pszPath )
    return -1;
  v1 = *pszPath;
  if ( *pszPath == 92 )
  {
    v1 = 92;
    if ( pszPath[1] == 92 && pszPath[2] == 63 )
    {
      v1 = 92;
      if ( pszPath[3] == 92 )
      {
        pszPath += 4;
        v1 = *pszPath;
      }
    }
  }
  if ( v1
    && pszPath[1] == 58
    && ((v2 = 97, (unsigned __int16)(v1 - 97) <= 0x19u) || (v2 = 65, (unsigned __int16)(v1 - 65) <= 0x19u)) )
  {
    return v1 - v2;
  }
  else
  {
    return -1;
  }
}
