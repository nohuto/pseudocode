/*
 * XREFs of PathRelativePathToA @ 0x1800C0080
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x180004258 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?StringCchCatA@@YAJPEAD_KPEBD@Z @ 0x1800BF140 (-StringCchCatA@@YAJPEAD_KPEBD@Z.c)
 *     PathRemoveFileSpecA @ 0x1800BF870 (PathRemoveFileSpecA.c)
 *     PathCommonPrefixA @ 0x1800BFB60 (PathCommonPrefixA.c)
 *     PathFindNextComponentA @ 0x1800BFCA0 (PathFindNextComponentA.c)
 */

BOOL __stdcall PathRelativePathToA(LPSTR pszPath, LPCSTR pszFrom, DWORD dwAttrFrom, LPCSTR pszTo, DWORD dwAttrTo)
{
  char v6; // si
  unsigned int v9; // eax
  __int64 v10; // rsi
  int v11; // eax
  CHAR *v12; // rcx
  CHAR v13; // dl
  LPSTR NextComponentA; // rdi
  const char *v15; // r8
  CHAR pszPatha[272]; // [rsp+20h] [rbp-248h] BYREF
  CHAR pszFile2[272]; // [rsp+130h] [rbp-138h] BYREF

  v6 = dwAttrFrom;
  if ( pszFrom )
    StringCchCopyA(pszPatha, 260LL, pszFrom);
  if ( pszTo )
    StringCchCopyA(pszFile2, 260LL, pszTo);
  if ( pszPath )
  {
    *pszPath = 0;
    if ( pszFrom )
    {
      if ( pszTo )
      {
        if ( (v6 & 0x10) == 0 )
          PathRemoveFileSpecA(pszPatha);
        if ( (dwAttrTo & 0x10) == 0 )
          PathRemoveFileSpecA(pszFile2);
        v9 = PathCommonPrefixA(pszPatha, pszFile2, 0LL);
        v10 = v9;
        if ( v9 )
        {
          v11 = 0;
          v12 = &pszPatha[v10];
          if ( !pszPatha[v10] )
            goto LABEL_24;
          v13 = *v12;
          NextComponentA = v12 + 1;
          if ( *v12 == 92 )
            v13 = *NextComponentA;
          if ( v13 )
          {
            if ( *v12 != 92 )
              NextComponentA = &pszPatha[v10];
            while ( v11 >= 0 )
            {
              NextComponentA = PathFindNextComponentA(NextComponentA);
              v15 = "..\\";
              if ( !*NextComponentA )
                v15 = "..";
              v11 = StringCchCatA(pszPath, 260LL, v15);
              if ( !*NextComponentA )
                goto LABEL_25;
            }
          }
          else
          {
LABEL_24:
            v11 = StringCchCopyA(pszPath, 260LL, ".");
LABEL_25:
            if ( v11 >= 0 )
            {
              if ( pszTo[v10] )
              {
                if ( pszTo[v10] != 92 )
                  LODWORD(v10) = v10 - 1;
                v11 = StringCchCatA(pszPath, 260LL, &pszTo[(unsigned int)v10]);
              }
              if ( v11 >= 0 )
                return 1;
            }
          }
          *pszPath = 0;
        }
      }
    }
  }
  return 0;
}
