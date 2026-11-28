/*
 * XREFs of ?CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z @ 0x1800C5738
 * Callers:
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1800C5624 (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromParsingName @ 0x18005A720 (SHCreateItemFromParsingName.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180064BB0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z @ 0x1800C5C08 (-SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x1800C5FCC (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateItemFromPathFindData(char *pszPath, struct IShellItem2 **ppv, __int64 a3, const char *a4)
{
  const WCHAR *v5; // rbp
  IBindCtx *v6; // rbx
  __int64 v7; // rdi
  char *FirstFileW; // rdi
  HRESULT v9; // esi
  IBindCtx *pbc; // [rsp+20h] [rbp-2A8h] BYREF
  void *v12[3]; // [rsp+28h] [rbp-2A0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-288h] BYREF

  v12[1] = (void *)-2LL;
  v5 = (const WCHAR *)pszPath;
  *ppv = 0LL;
  v6 = 0LL;
  pbc = 0LL;
  v7 = -1LL;
  do
    ++v7;
  while ( *(_WORD *)&pszPath[2 * v7] );
  if ( *(_WORD *)&pszPath[2 * v7 - 2] != 92 )
    goto LABEL_4;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    v12,
    pszPath,
    0xFFFFFFFFFFFFFFFFuLL,
    a4);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&pbc,
    v12[0]);
  v6 = pbc;
  if ( !pbc )
  {
    v9 = -2147024882;
    goto LABEL_9;
  }
  v9 = PathCchRemoveBackslash((PWSTR)pbc, v7 + 1);
  v5 = (const WCHAR *)v6;
  if ( v9 >= 0 )
  {
LABEL_4:
    wil::ShellBindContextHelper::ShellBindContextHelper(&pbc, (struct IBindCtx *)ppv);
    FirstFileW = (char *)FindFirstFileW(v5, &FindFileData);
    if ( FirstFileW != (char *)-1LL )
      wil::ShellBindContextHelper::SetFindData((wil::ShellBindContextHelper *)&pbc, &FindFileData);
    v9 = SHCreateItemFromParsingName(v5, pbc, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)ppv);
    if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      FindClose(FirstFileW);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pbc);
  }
LABEL_9:
  if ( v6 )
    CoTaskMemFree(v6);
  return (unsigned int)v9;
}
