/*
 * XREFs of SHValidateUNC @ 0x1801F3D60
 * Callers:
 *     ?_TryValidateUNC@CShellExecute@@AEAA?AW4TRYRESULT@@PEAGH@Z @ 0x180059C0C (-_TryValidateUNC@CShellExecute@@AEAA-AW4TRYRESULT@@PEAGH@Z.c)
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18047BE34 (-_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800D5CC4 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?FindExistingDrv@@YAHPEBGPEAGK@Z @ 0x1801F22C8 (-FindExistingDrv@@YAHPEBGPEAGK@Z.c)
 *     ?_CheckExistingNet@@YAJPEBG0H@Z @ 0x1801F2B2C (-_CheckExistingNet@@YAJPEBG0H@Z.c)
 *     ?_CheckNetUse@@YAJPEAUHWND__@@PEBGIPEAGK@Z @ 0x1801F2BF0 (-_CheckNetUse@@YAJPEAUHWND__@@PEBGIPEAGK@Z.c)
 */

BOOL __stdcall SHValidateUNC(HWND hwndOwner, PWSTR pszFile, UINT fConnect)
{
  __int64 v3; // rdi
  UINT v4; // r14d
  char v5; // r15
  __int64 v8; // rsi
  unsigned int v9; // esi
  const WCHAR *v10; // rcx
  _BOOL8 v11; // rbx
  int v12; // eax
  LPWSTR pszPath[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR RemoteName[264]; // [rsp+40h] [rbp-C0h] BYREF

  v3 = -1LL;
  v4 = fConnect & 4;
  v5 = fConnect;
  v8 = -1LL;
  do
    ++v8;
  while ( pszFile[v8] );
  v9 = v8 + 1;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    pszPath,
    (char *)pszFile,
    0xFFFFFFFFFFFFFFFFuLL);
  v10 = pszPath[0];
  if ( pszPath[0] )
  {
    PathStripToRootW(pszPath[0]);
    v10 = pszPath[0];
  }
  if ( PathIsRootW(v10) )
  {
    if ( (v5 & 1) != 0 || (v12 = _CheckExistingNet(pszFile, pszPath[0], v4), v12 == 1) )
    {
      if ( !v4 && (unsigned int)FindExistingDrv(pszPath[0], RemoteName)
        || (v12 = _CheckNetUse(hwndOwner, pszPath[0], v5, RemoteName)) == 0 && !v4 )
      {
        do
          ++v3;
        while ( pszPath[0][v3] );
        StringCchCatW(RemoteName, 260LL, (char *)&pszFile[v3]);
        StringCchCopyW((char *)pszFile, v9, (char *)RemoteName);
        if ( v9 >= 4 && !pszFile[2] )
          *((_DWORD *)pszFile + 1) = 92;
        v12 = _CheckExistingNet(pszFile, pszPath[0], 0);
      }
    }
    v11 = v12 == 0;
  }
  else
  {
    SetLastError(3u);
    LODWORD(v11) = 0;
  }
  if ( pszPath[0] )
    LocalFree(pszPath[0]);
  return v11;
}
