/*
 * XREFs of ?s_ShouldDisableHotkeys@OOBEExperienceManager@@CA_NXZ @ 0x180307B00
 * Callers:
 *     ?v_OnViewCreated@OOBEExperienceManager@@MEAAJXZ @ 0x180307D10 (-v_OnViewCreated@OOBEExperienceManager@@MEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180055B24 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801653D4 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall OOBEExperienceManager::s_ShouldDisableHotkeys()
{
  int v0; // eax
  __int64 v1; // rdi
  unsigned __int64 v2; // rdi
  int v3; // eax
  bool v4; // di
  const char *v5; // r9
  bool shouldDisableHotkeys; // [rsp+20h] [rbp-18h]
  void *retaddr; // [rsp+38h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > windowsPath; // [rsp+40h] [rbp+8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > disableFilePath; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    windowsPath.m_ptr = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &windowsPath,
      0LL);
    v0 = SHGetKnownFolderPath(&FOLDERID_Windows, 0x5000u, 0LL, &windowsPath.m_ptr);
    if ( v0 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0xE5u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v0);
    v1 = -1LL;
    do
      ++v1;
    while ( windowsPath.m_ptr[v1] );
    v2 = v1 + 37;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &disableFilePath,
      windowsPath.m_ptr,
      v2);
    if ( !disableFilePath.m_ptr )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        0xE9u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp");
    v3 = PathCchCombine(disableFilePath.m_ptr, v2, windowsPath.m_ptr, L"setup\\scripts\\DisableCMDRequest.TAG");
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0xEAu,
        "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v3);
    v4 = PathFileExistsW(disableFilePath.m_ptr);
    shouldDisableHotkeys = v4;
    CoTaskMemFree(disableFilePath.m_ptr);
    if ( windowsPath.m_ptr )
      CoTaskMemFree(windowsPath.m_ptr);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      0xEDu,
      "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      v5);
    return shouldDisableHotkeys;
  }
  return v4;
}
