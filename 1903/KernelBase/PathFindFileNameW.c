/*
 * XREFs of PathFindFileNameW @ 0x18005CA90
 * Callers:
 *     PathStripPathW @ 0x18007EF70 (PathStripPathW.c)
 * Callees:
 *     <none>
 */

LPWSTR __stdcall PathFindFileNameW(LPCWSTR pszPath)
{
  WCHAR *v1; // r9
  WCHAR v2; // ax
  WCHAR *v3; // r10
  int v4; // r11d
  LPCWSTR v5; // rcx
  __int16 v7; // dx
  WCHAR v8; // r8
  WCHAR v9; // ax

  v1 = (WCHAR *)pszPath;
  if ( !pszPath )
    return (LPWSTR)pszPath;
  v2 = *pszPath;
  v3 = 0LL;
  v4 = 0;
  if ( !*pszPath )
    return (LPWSTR)pszPath;
  v5 = pszPath + 1;
  do
  {
    if ( v2 == 92 )
    {
      v7 = 92;
    }
    else
    {
      if ( v2 != 47 )
        goto LABEL_6;
      v7 = 47;
    }
    v8 = *v5;
    v2 = v7;
    if ( *v5 && v8 != 92 && v8 != 47 )
    {
      v4 = 0;
      v1 = (WCHAR *)v5;
      v3 = 0LL;
      goto LABEL_7;
    }
LABEL_6:
    if ( v2 == 58 )
    {
      ++v4;
      if ( !v3 )
      {
        v9 = *v5;
        if ( *v5 )
        {
          if ( v9 != 92 && v9 != 47 )
            v3 = (WCHAR *)v5;
        }
      }
    }
LABEL_7:
    v2 = *v5++;
  }
  while ( v2 );
  if ( v3 && v4 == 1 )
    return v3;
  else
    return v1;
}
