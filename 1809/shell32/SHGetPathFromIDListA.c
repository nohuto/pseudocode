/*
 * XREFs of SHGetPathFromIDListA @ 0x1801F5300
 * Callers:
 *     <none>
 * Callees:
 *     SHGetPathFromIDListEx @ 0x1800E16F0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1801EBCA4 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?_DoHummingbirdHack@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801EDE7C (-_DoHummingbirdHack@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

BOOL __stdcall SHGetPathFromIDListA(LPCITEMIDLIST pidl, LPSTR pszPath)
{
  BOOL v2; // ebx
  char *v6; // rdx
  CHAR *abID; // rax
  WCHAR pszPatha[264]; // [rsp+40h] [rbp-228h] BYREF

  v2 = 0;
  *pszPath = 0;
  if ( SHGetPathFromIDListEx(pidl, pszPatha, 0x104u, 2) )
    return WideCharToMultiByte(0, 0, pszPatha, -1, pszPath, 260, 0LL, 0LL) != 0;
  if ( !(unsigned int)_DoHummingbirdHack((const struct _ITEMIDLIST_ABSOLUTE *)pidl) )
    return 0;
  SHGetFolderPathA(0LL, 16, 0LL, 0, pszPath);
  abID = (CHAR *)pidl[4].mkid.abID;
  if ( pidl != (LPCITEMIDLIST)-14LL && *abID == 92 && (LOBYTE(pidl[5].mkid.cb) != 92 || HIBYTE(pidl[5].mkid.cb) == 63) )
  {
    do
      abID = CharNextA(abID);
    while ( *abID == 92 );
  }
  LOBYTE(v2) = (int)PathCchCombineA(pszPath, v6, pszPath, (BYTE *)abID) >= 0;
  return v2;
}
