/*
 * XREFs of PathCchFindExtension @ 0x18005A850
 * Callers:
 *     PathCchRemoveExtension @ 0x180061970 (PathCchRemoveExtension.c)
 *     PathCchAddExtension @ 0x18006F570 (PathCchAddExtension.c)
 *     PathCchRenameExtension @ 0x1800A9070 (PathCchRenameExtension.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall PathCchFindExtension(PCWSTR pszPath, size_t cchPath, PCWSTR *ppszExt)
{
  const WCHAR *v3; // r9
  const WCHAR *v4; // rax
  int v5; // edx

  *ppszExt = 0LL;
  if ( !pszPath )
    return -2147024809;
  if ( cchPath - 1 > 0x7FFF )
    return -2147024809;
  v3 = &pszPath[cchPath];
  v4 = 0LL;
  if ( pszPath >= v3 )
    return -2147024809;
  while ( *pszPath )
  {
    v5 = *pszPath;
    switch ( v5 )
    {
      case '\\':
        goto LABEL_13;
      case '.':
        v4 = pszPath;
        break;
      case ' ':
LABEL_13:
        v4 = 0LL;
        break;
    }
    if ( ++pszPath >= v3 )
      break;
  }
  if ( pszPath >= v3 )
    return -2147024809;
  if ( !v4 )
    v4 = pszPath;
  *ppszExt = v4;
  return 0;
}
