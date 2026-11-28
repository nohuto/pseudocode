/*
 * XREFs of PathCchStripToRoot @ 0x1800258D0
 * Callers:
 *     PathCchCombineEx @ 0x18002BD00 (PathCchCombineEx.c)
 *     PathStripToRootW @ 0x18007EC90 (PathStripToRootW.c)
 * Callees:
 *     PathCchRemoveBackslashEx @ 0x180025F00 (PathCchRemoveBackslashEx.c)
 *     PathCchSkipRoot @ 0x18002AA80 (PathCchSkipRoot.c)
 */

HRESULT __stdcall PathCchStripToRoot(PWSTR pszPath, size_t cchPath)
{
  size_t v2; // rdi
  PWSTR v3; // rbx
  int v4; // edx
  size_t v6; // rcx
  char *v7; // r8
  WCHAR v8; // ax
  PWSTR v9; // rax
  PCWSTR ppszRootEnd; // [rsp+30h] [rbp+8h] BYREF

  v2 = cchPath;
  v3 = pszPath;
  if ( !pszPath || cchPath - 1 > 0x7FFF )
    return -2147024809;
  v4 = PathCchSkipRoot(pszPath, &ppszRootEnd);
  if ( v4 < 0 )
    goto LABEL_13;
  if ( ppszRootEnd >= &v3[v2] )
    v4 = -2147024809;
  if ( v4 < 0
    || (!*ppszRootEnd
      ? (v4 = PathCchRemoveBackslashEx(v3, v2, 0LL, 0LL))
      : (*ppszRootEnd = 0, PathCchRemoveBackslashEx(v3, v2, 0LL, 0LL), v4 = 0),
        v4 < 0) )
  {
LABEL_13:
    if ( v2 > 0x7FFFFFFF )
    {
      *v3 = 0;
    }
    else
    {
      v6 = 2147483646 - v2;
      v7 = (char *)((char *)&word_1801AE008 - (char *)v3);
      do
      {
        if ( !(v6 + v2) )
          break;
        v8 = *(PWSTR)((char *)v3 + (_QWORD)v7);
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
  }
  return v4;
}
