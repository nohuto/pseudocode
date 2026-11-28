/*
 * XREFs of PathCchRemoveFileSpec @ 0x180046810
 * Callers:
 *     PathRemoveFileSpecW @ 0x1800467B0 (PathRemoveFileSpecW.c)
 * Callees:
 *     PathCchSkipRoot @ 0x1800386C0 (PathCchSkipRoot.c)
 *     PathCchRemoveBackslashEx @ 0x1800468F0 (PathCchRemoveBackslashEx.c)
 */

HRESULT __stdcall PathCchRemoveFileSpec(PWSTR pszPath, size_t cchPath)
{
  int v4; // ebx
  WCHAR *v5; // rdi
  WCHAR *v6; // r15
  const wchar_t *i; // rcx
  wchar_t *v8; // rax
  PCWSTR ppszRootEnd; // [rsp+50h] [rbp+8h] BYREF

  if ( !pszPath || cchPath - 1 > 0x7FFF )
    return -2147024809;
  v4 = PathCchSkipRoot(pszPath, &ppszRootEnd);
  if ( v4 < 0 )
  {
    v5 = pszPath;
    v4 = 0;
  }
  else
  {
    v5 = (WCHAR *)ppszRootEnd;
  }
  v6 = &pszPath[cchPath];
  if ( v5 >= v6 )
    v4 = -2147024809;
  if ( v4 >= 0 )
  {
    for ( i = v5; ; i = v8 + 1 )
    {
      v8 = wcschr(i, 0x5Cu);
      if ( !v8 )
        break;
      v5 = v8;
      if ( v8 >= v6 )
      {
        v4 = -2147024809;
        break;
      }
    }
    if ( v4 >= 0 )
    {
      if ( *v5 )
      {
        *v5 = 0;
        PathCchRemoveBackslashEx(pszPath, cchPath, 0LL, 0LL);
        return 0;
      }
      else
      {
        return PathCchRemoveBackslashEx(pszPath, cchPath, 0LL, 0LL);
      }
    }
  }
  return v4;
}
