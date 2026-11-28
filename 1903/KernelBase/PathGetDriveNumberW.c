/*
 * XREFs of PathGetDriveNumberW @ 0x180068A80
 * Callers:
 *     PathIsRelativeW @ 0x180068A40 (PathIsRelativeW.c)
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
  if ( *pszPath != 92 )
  {
LABEL_3:
    if ( !v1 )
      return -1;
    goto LABEL_4;
  }
  v1 = 92;
  if ( pszPath[1] == 92 && pszPath[2] == 63 )
  {
    v1 = 92;
    if ( pszPath[3] == 92 )
    {
      pszPath += 4;
      v1 = *pszPath;
      goto LABEL_3;
    }
  }
LABEL_4:
  if ( pszPath[1] == 58 )
  {
    v2 = 97;
    if ( (unsigned __int16)(v1 - 97) <= 0x19u )
      return v1 - v2;
    v2 = 65;
    if ( (unsigned __int16)(v1 - 65) <= 0x19u )
      return v1 - v2;
  }
  return -1;
}
