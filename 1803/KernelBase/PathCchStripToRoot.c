/*
 * XREFs of PathCchStripToRoot @ 0x1800466D0
 * Callers:
 *     PathCchCombineEx @ 0x1800362F0 (PathCchCombineEx.c)
 *     PathStripToRootW @ 0x1800465B0 (PathStripToRootW.c)
 * Callees:
 *     PathCchSkipRoot @ 0x1800386C0 (PathCchSkipRoot.c)
 *     PathCchRemoveBackslashEx @ 0x1800468F0 (PathCchRemoveBackslashEx.c)
 */

HRESULT __stdcall PathCchStripToRoot(PWSTR pszPath, size_t cchPath)
{
  size_t v2; // rdi
  WCHAR *v3; // rbx
  int v4; // ecx
  size_t v6; // rdx
  char *v7; // r8
  WCHAR v8; // ax
  PCWSTR ppszRootEnd; // [rsp+30h] [rbp+8h] BYREF

  v2 = cchPath;
  v3 = pszPath;
  if ( pszPath && cchPath - 1 <= 0x7FFF )
  {
    v4 = PathCchSkipRoot(pszPath, &ppszRootEnd);
    if ( v4 >= 0 )
    {
      if ( ppszRootEnd >= &v3[v2] )
      {
        v4 = -2147024809;
      }
      else
      {
        if ( *ppszRootEnd )
        {
          *ppszRootEnd = 0;
          PathCchRemoveBackslashEx(v3, v2, 0LL, 0LL);
          return 0;
        }
        v4 = PathCchRemoveBackslashEx(v3, v2, 0LL, 0LL);
        if ( v4 >= 0 )
          return v4;
      }
    }
    if ( v2 <= 0x7FFFFFFF )
    {
      v6 = 2147483646 - v2;
      v7 = (char *)((char *)&word_1801874D4 - (char *)v3);
      while ( v6 + v2 )
      {
        v8 = *(WCHAR *)((char *)v3 + (_QWORD)v7);
        if ( !v8 )
          break;
        *v3++ = v8;
        if ( !--v2 )
          goto LABEL_13;
      }
      if ( !v2 )
LABEL_13:
        --v3;
    }
    *v3 = 0;
    return v4;
  }
  return -2147024809;
}
