/*
 * XREFs of ?s_ShouldDisableHotkeys@OOBEExperienceManager@@CA_NXZ @ 0x180306B80
 * Callers:
 *     ?v_OnViewCreated@OOBEExperienceManager@@MEAAJXZ @ 0x180306D90 (-v_OnViewCreated@OOBEExperienceManager@@MEAAJXZ.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18003C024 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003C960 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801648A4 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool OOBEExperienceManager::s_ShouldDisableHotkeys(void)
{
  HRESULT v0; // eax
  const char *v1; // r9
  __int64 v2; // rdi
  unsigned __int64 v3; // rdi
  const char *v4; // r9
  HRESULT v5; // eax
  bool v6; // di
  const char *v7; // r9
  bool v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PWSTR ppszPath; // [rsp+40h] [rbp+8h] BYREF
  PWSTR pszPathOut; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    ppszPath = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&ppszPath,
      0LL);
    v0 = SHGetKnownFolderPath(&FOLDERID_Windows, 0x5000u, 0LL, &ppszPath);
    if ( v0 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xE5,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        (const char *)(unsigned int)v0);
    v2 = -1LL;
    do
      ++v2;
    while ( ppszPath[v2] );
    v3 = v2 + 37;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pszPathOut,
      (char *)ppszPath,
      v3,
      v1);
    if ( !pszPathOut )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0xE9,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v4);
    v5 = PathCchCombine(pszPathOut, v3, ppszPath, L"setup\\scripts\\DisableCMDRequest.TAG");
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xEA,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
    v6 = PathFileExistsW(pszPathOut);
    v9 = v6;
    CoTaskMemFree(pszPathOut);
    if ( ppszPath )
      CoTaskMemFree(ppszPath);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xED,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      v7);
    return v9;
  }
  return v6;
}
