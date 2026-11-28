/*
 * XREFs of PathCchStripToRoot @ 0x180056A90
 * Callers:
 *     PathCchCombineEx @ 0x18002DA80 (PathCchCombineEx.c)
 *     PathStripToRootW @ 0x180056970 (PathStripToRootW.c)
 * Callees:
 *     PathCchSkipRoot @ 0x18002EF80 (PathCchSkipRoot.c)
 *     PathCchRemoveBackslashEx @ 0x1800570F0 (PathCchRemoveBackslashEx.c)
 */

HRESULT __stdcall PathCchStripToRoot(PWSTR pszPath, size_t cchPath)
{
  size_t v2; // rdi
  WCHAR *v3; // rbx
  int v4; // ecx
  size_t v6; // rdx
  char *v7; // r8
  WCHAR v8; // ax
  WCHAR *v9; // rax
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
    if ( v2 > 0x7FFFFFFF )
    {
      *v3 = 0;
    }
    else
    {
      v6 = 2147483646 - v2;
      v7 = (char *)((char *)&word_1801AA044 - (char *)v3);
      do
      {
        if ( !(v6 + v2) )
          break;
        v8 = *(WCHAR *)((char *)v3 + (_QWORD)v7);
        if ( !v8 )
          break;
        *v3++ = v8;
        --v2;
      }
      while ( v2 );
      v9 = v3 - 1;
      if ( v2 )
        v9 = v3;
      *v9 = 0;
    }
    return v4;
  }
  return -2147024809;
}
