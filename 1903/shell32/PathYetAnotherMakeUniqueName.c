/*
 * XREFs of PathYetAnotherMakeUniqueName @ 0x180214BC0
 * Callers:
 *     ?_GetTombstoneShortcutLocation@CBackupLocationManager@@AEBAJPEAG0_K@Z @ 0x1801180A8 (-_GetTombstoneShortcutLocation@CBackupLocationManager@@AEBAJPEAG0_K@Z.c)
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x180208B04 (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 *     BuildUniqueLinkName @ 0x180208EF0 (BuildUniqueLinkName.c)
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x180412B18 (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEAGI@Z @ 0x180453278 (-s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEAGI@Z.c)
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x1804CBA44 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PE.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003233C (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180207974 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     TryMakeUniqueName @ 0x180214D18 (TryMakeUniqueName.c)
 */

BOOL __stdcall PathYetAnotherMakeUniqueName(PWSTR pszUniqueName, PCWSTR pszPath, PCWSTR pszShort, PCWSTR pszFileSpec)
{
  char *v4; // rdi
  HLOCAL v6; // rbx
  const char *v7; // r9
  LPWSTR v8; // rdx
  BOOL v9; // esi
  int UniqueName; // eax
  HLOCAL v11; // rdi
  LPWSTR pszPatha; // [rsp+30h] [rbp-48h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-40h] BYREF

  v4 = (char *)pszPath;
  if ( pszPath && pszUniqueName )
  {
    v6 = 0LL;
    hMem = 0LL;
    if ( !pszShort )
    {
      PathFindFileNameW(pszPath);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &pszPatha,
        v4,
        0xFFFFFFFFFFFFFFFFuLL,
        v7);
      v8 = pszPatha;
      if ( pszPatha )
      {
        PathRemoveFileSpecW(pszPatha);
        v8 = pszPatha;
      }
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &hMem,
        v8);
      v6 = hMem;
      if ( !hMem )
        return 0;
      v4 = (char *)hMem;
    }
    hMem = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &hMem,
      0LL);
    UniqueName = TryMakeUniqueName((unsigned __int16 *)v4, 0LL, (__int64)&hMem);
    v11 = hMem;
    v9 = UniqueName >= 0 && hMem && (int)StringCchCopyW((char *)pszUniqueName, 260LL, (char *)hMem) >= 0;
    if ( v11 )
      LocalFree(v11);
    if ( v6 )
      LocalFree(v6);
    return v9;
  }
  return 0;
}
