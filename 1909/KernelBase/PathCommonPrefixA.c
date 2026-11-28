/*
 * XREFs of PathCommonPrefixA @ 0x1800D3CA0
 * Callers:
 *     PathIsPrefixA @ 0x1800D3FD0 (PathIsPrefixA.c)
 *     PathIsSameRootA @ 0x1800D4080 (PathIsSameRootA.c)
 *     PathRelativePathToA @ 0x1800D41C0 (PathRelativePathToA.c)
 * Callees:
 *     ?StringCchCopyNA@@YAJPEAD_KPEBD1@Z @ 0x180003168 (-StringCchCopyNA@@YAJPEAD_KPEBD1@Z.c)
 *     StrIsIntlEqualA @ 0x1800BD8B0 (StrIsIntlEqualA.c)
 *     StrSlash_0 @ 0x1800D3B0C (StrSlash_0.c)
 */

int __stdcall PathCommonPrefixA(LPCSTR pszFile1, LPCSTR pszFile2, LPSTR achPath)
{
  CHAR *v4; // rbx
  LPSTR v6; // rdi
  CHAR *v7; // rbp
  CHAR v8; // al
  LPSTR v9; // r15
  LPSTR v10; // r13
  int v11; // edi
  int v12; // ebx

  v4 = (CHAR *)pszFile2;
  if ( !pszFile1 || !pszFile2 )
    return 0;
  v6 = 0LL;
  if ( achPath )
    *achPath = 0;
  v7 = (CHAR *)pszFile1;
  if ( *pszFile1 == 92 && pszFile1[1] == 92 )
  {
    v8 = *pszFile2;
    if ( *pszFile2 != 92 || pszFile2[1] != 92 )
      return 0;
    v7 = (CHAR *)(pszFile1 + 2);
  }
  else
  {
    v8 = *pszFile2;
  }
  if ( v8 != 92 || pszFile2[1] != 92 )
    goto LABEL_16;
  if ( *pszFile1 != 92 || pszFile1[1] != 92 )
    return 0;
  v4 = (CHAR *)(pszFile2 + 2);
LABEL_16:
  while ( 1 )
  {
    v9 = StrSlash_0(v7);
    v10 = StrSlash_0(v4);
    if ( (_DWORD)v9 - (_DWORD)v7 != v10 - v4 )
      break;
    if ( !StrIsIntlEqualA(0, v7, v4, (_DWORD)v9 - (_DWORD)v7) )
      break;
    v6 = v9;
    if ( !*v9 )
      break;
    v7 = v9 + 1;
    if ( !*v10 )
      break;
    v4 = v10 + 1;
  }
  if ( v6 )
  {
    v11 = (_DWORD)v6 - (_DWORD)pszFile1;
    v12 = 3;
    if ( v11 != 2 )
      v12 = v11;
  }
  else
  {
    v12 = 0;
  }
  if ( achPath )
  {
    if ( v12 < 260 )
      StringCchCopyNA(achPath, 260LL, pszFile1, v12);
  }
  return v12;
}
