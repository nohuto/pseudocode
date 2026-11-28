/*
 * XREFs of ?CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z @ 0x1800C55A8
 * Callers:
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1800C5494 (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     SHCreateItemFromParsingName @ 0x18008F050 (SHCreateItemFromParsingName.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800A2620 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z @ 0x1800C56C0 (-SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x1800C5A7C (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CreateItemFromPathFindData(char *pszPath, struct IShellItem2 **ppv, __int64 a3, const char *a4)
{
  IBindCtx *v5; // rbx
  const WCHAR *v6; // rbp
  __int64 v7; // rdi
  IBindCtx *v8; // rsi
  HANDLE FirstFileW; // rdi
  HRESULT v10; // r14d
  IBindCtx *pbc; // [rsp+20h] [rbp-298h] BYREF
  void *v13; // [rsp+28h] [rbp-290h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-288h] BYREF

  v5 = 0LL;
  *ppv = 0LL;
  pbc = 0LL;
  v6 = (const WCHAR *)pszPath;
  v7 = -1LL;
  do
    ++v7;
  while ( *(_WORD *)&pszPath[2 * v7] );
  v8 = 0LL;
  if ( *(_WORD *)&pszPath[2 * v7 - 2] != 92 )
    goto LABEL_4;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v13,
    pszPath,
    0xFFFFFFFFFFFFFFFFuLL,
    a4);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&pbc,
    v13);
  v5 = pbc;
  if ( !pbc )
    return (unsigned int)-2147024882;
  v6 = (const WCHAR *)pbc;
  v8 = pbc;
  v10 = PathCchRemoveBackslash((PWSTR)pbc, v7 + 1);
  if ( v10 >= 0 )
  {
LABEL_4:
    wil::ShellBindContextHelper::ShellBindContextHelper(&pbc, (struct IBindCtx *)ppv);
    FirstFileW = FindFirstFileW(v6, &FindFileData);
    if ( FirstFileW != (HANDLE)-1LL )
      wil::ShellBindContextHelper::SetFindData((wil::ShellBindContextHelper *)&pbc, &FindFileData);
    v10 = SHCreateItemFromParsingName(v6, pbc, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)ppv);
    if ( FirstFileW != (HANDLE)-1LL && FirstFileW )
      FindClose(FirstFileW);
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&pbc);
  }
  if ( v8 )
    CoTaskMemFree(v5);
  return (unsigned int)v10;
}
