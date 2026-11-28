/*
 * XREFs of PathFindFileNameA @ 0x180050340
 * Callers:
 *     PathStripPathA @ 0x1800D4580 (PathStripPathA.c)
 * Callees:
 *     CharNextA @ 0x1800503F0 (CharNextA.c)
 */

LPSTR __stdcall PathFindFileNameA(LPCSTR pszPath)
{
  CHAR *v1; // rbx
  CHAR v2; // al
  CHAR *v3; // rdi
  int v4; // esi
  char v6; // dl
  LPCSTR v7; // r8
  CHAR v8; // al

  v1 = (CHAR *)pszPath;
  if ( !pszPath )
    return v1;
  v2 = *pszPath;
  v3 = 0LL;
  v4 = 0;
  if ( !*pszPath )
    return v1;
  do
  {
    if ( v2 == 92 )
    {
      v6 = 92;
    }
    else
    {
      if ( v2 != 47 )
        goto LABEL_5;
      v6 = 47;
    }
    v7 = pszPath + 1;
    v2 = v6;
    if ( pszPath[1] && *v7 != 92 && *v7 != 47 )
    {
      v4 = 0;
      v1 = (CHAR *)(pszPath + 1);
      v3 = 0LL;
      goto LABEL_6;
    }
LABEL_5:
    if ( v2 == 58 )
    {
      ++v4;
      if ( !v3 )
      {
        v8 = pszPath[1];
        if ( v8 )
        {
          if ( v8 != 92 && v8 != 47 )
            v3 = (CHAR *)(pszPath + 1);
        }
      }
    }
LABEL_6:
    pszPath = CharNextA(pszPath);
    v2 = *pszPath;
  }
  while ( *pszPath );
  if ( v3 && v4 == 1 )
    return v3;
  return v1;
}
