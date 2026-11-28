/*
 * XREFs of PathYetAnotherMakeUniqueName @ 0x1800D5880
 * Callers:
 *     ?_GetTombstoneShortcutLocation@CBackupLocationManager@@AEBAJPEAG0_K@Z @ 0x1800EC6FC (-_GetTombstoneShortcutLocation@CBackupLocationManager@@AEBAJPEAG0_K@Z.c)
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x1801BDC24 (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 *     BuildUniqueLinkName @ 0x1801BDFC0 (BuildUniqueLinkName.c)
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x1803A99D4 (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEAGI@Z @ 0x1803E3C10 (-s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEAGI@Z.c)
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x180456FA4 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PE.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18009C914 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     TryMakeUniqueName @ 0x1800D59BC (TryMakeUniqueName.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800D5CC4 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

BOOL __stdcall PathYetAnotherMakeUniqueName(PWSTR pszUniqueName, PCWSTR pszPath, PCWSTR pszShort, PCWSTR pszFileSpec)
{
  unsigned __int16 *v4; // rdi
  HLOCAL v6; // rbx
  LPWSTR v7; // rdx
  int UniqueName; // eax
  HLOCAL v9; // rdi
  BOOL v10; // esi
  LPWSTR pszPatha; // [rsp+30h] [rbp-48h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-40h] BYREF

  v4 = (unsigned __int16 *)pszPath;
  if ( pszPath && pszUniqueName )
  {
    v6 = 0LL;
    hMem = 0LL;
    if ( !pszShort )
    {
      PathFindFileNameW(pszPath);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        &pszPatha,
        v4,
        -1LL);
      v7 = pszPatha;
      if ( pszPatha )
      {
        PathRemoveFileSpecW(pszPatha);
        v7 = pszPatha;
      }
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &hMem,
        v7);
      v6 = hMem;
      if ( !hMem )
        return 0;
      v4 = (unsigned __int16 *)hMem;
    }
    hMem = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &hMem,
      0LL);
    UniqueName = TryMakeUniqueName(v4, 0LL, (__int64)&hMem);
    v9 = hMem;
    v10 = UniqueName >= 0 && hMem && (int)StringCchCopyW((char *)pszUniqueName, 260LL, (char *)hMem) >= 0;
    if ( v9 )
      LocalFree(v9);
    if ( v6 )
      LocalFree(v6);
    return v10;
  }
  return 0;
}
