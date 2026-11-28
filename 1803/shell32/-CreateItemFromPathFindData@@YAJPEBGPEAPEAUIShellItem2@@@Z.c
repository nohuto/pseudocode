/*
 * XREFs of ?CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z @ 0x1804BE71C
 * Callers:
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1804BEB34 (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18002AF5C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromParsingName @ 0x1800998C0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x180231B38 (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z @ 0x1804BF65C (-SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z.c)
 */

__int64 __fastcall CreateItemFromPathFindData(char *pszPath, struct IShellItem2 **ppv)
{
  PWSTR v3; // rbx
  const WCHAR *v4; // rbp
  __int64 v5; // rdi
  HRESULT v6; // esi
  char *FirstFileW; // rdi
  PWSTR pszPatha; // [rsp+20h] [rbp-298h] BYREF
  void *v10; // [rsp+28h] [rbp-290h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-288h] BYREF

  v3 = 0LL;
  *ppv = 0LL;
  pszPatha = 0LL;
  v4 = (const WCHAR *)pszPath;
  v5 = -1LL;
  do
    ++v5;
  while ( *(_WORD *)&pszPath[2 * v5] );
  if ( *(_WORD *)&pszPath[2 * v5 - 2] != 92 )
    goto LABEL_7;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    &v10,
    pszPath,
    0xFFFFFFFFFFFFFFFFuLL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&pszPatha,
    v10);
  v3 = pszPatha;
  v6 = pszPatha == 0LL ? 0x8007000E : 0;
  if ( pszPatha )
  {
    v6 = PathCchRemoveBackslash(pszPatha, v5 + 1);
    v4 = v3;
  }
  if ( v6 >= 0 )
  {
LABEL_7:
    wil::ShellBindContextHelper::ShellBindContextHelper((LPBC *)&pszPatha, (struct IBindCtx *)ppv);
    FirstFileW = (char *)FindFirstFileW(v4, &FindFileData);
    if ( FirstFileW != (char *)-1LL )
      wil::ShellBindContextHelper::SetFindData((wil::ShellBindContextHelper *)&pszPatha, &FindFileData);
    v6 = SHCreateItemFromParsingName(v4, (IBindCtx *)pszPatha, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)ppv);
    if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      FindClose(FirstFileW);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pszPatha);
  }
  if ( v3 )
    CoTaskMemFree(v3);
  return (unsigned int)v6;
}
