/*
 * XREFs of SHGetNewLinkInfoA @ 0x1802061F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ConvertStrings @ 0x1801975FC (ConvertStrings.c)
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x180204F20 (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 */

BOOL __stdcall SHGetNewLinkInfoA(LPCSTR pszLinkTo, LPCSTR pszDir, LPSTR pszName, BOOL *pfMustCopy, UINT uFlags)
{
  int NewLinkInfo; // edi
  WCHAR **v9; // rax
  WCHAR **v10; // rbx
  unsigned int lpMultiByteStr; // [rsp+20h] [rbp-278h]
  WCHAR WideCharStr[264]; // [rsp+40h] [rbp-258h] BYREF

  NewLinkInfo = 0;
  *pszName = 0;
  *pfMustCopy = 0;
  if ( (uFlags & 1) != 0 )
  {
    v9 = (WCHAR **)ConvertStrings(2u);
    v10 = v9;
    if ( !v9 )
      return NewLinkInfo;
    *v9 = (WCHAR *)pszLinkTo;
  }
  else
  {
    v10 = (WCHAR **)ConvertStrings(2u);
  }
  if ( v10 )
  {
    NewLinkInfo = _GetNewLinkInfo(*v10, v10[1], 0LL, (char *)WideCharStr, lpMultiByteStr, pfMustCopy, uFlags);
    LocalFree(v10);
    if ( NewLinkInfo )
    {
      if ( !WideCharToMultiByte(0, 0x400u, WideCharStr, -1, pszName, 260, 0LL, 0LL) )
      {
        SetLastError(0x80004005);
        return 0;
      }
    }
  }
  return NewLinkInfo;
}
