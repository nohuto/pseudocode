/*
 * XREFs of _lambda_a450591cb453182abd614cd48b434a44_::operator() @ 0x18033CAAC
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_a450591cb453182abd614cd48b434a44__&___ptr64_::Run @ 0x18033D180 (wil--details--functor_wrapper_void__lambda_a450591cb453182abd614cd48b434a44__-___ptr64_--Run.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800695E8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800697E0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801B1888 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_a450591cb453182abd614cd48b434a44_::operator()(_BYTE **a1)
{
  int v2; // eax
  __int64 v3; // rdi
  int v4; // eax
  const char *v5; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > windowsPath; // [rsp+48h] [rbp+10h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > disableFilePath; // [rsp+50h] [rbp+18h] BYREF

  try
  {
    windowsPath.m_ptr = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &windowsPath,
      0LL);
    v2 = SHGetKnownFolderPath(&FOLDERID_Windows, 0x5000u, 0LL, &windowsPath.m_ptr);
    if ( v2 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0xD0u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v2);
    v3 = -1LL;
    do
      ++v3;
    while ( windowsPath.m_ptr[v3] );
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &disableFilePath,
      windowsPath.m_ptr,
      v3 + 37);
    if ( !disableFilePath.m_ptr )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        0xD4u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp");
    v4 = PathCchCombine(disableFilePath.m_ptr, v3 + 37, windowsPath.m_ptr, L"setup\\scripts\\DisableCMDRequest.TAG");
    if ( v4 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0xD5u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v4);
    **a1 = PathFileExistsW(disableFilePath.m_ptr);
    CoTaskMemFree(disableFilePath.m_ptr);
    if ( windowsPath.m_ptr )
      CoTaskMemFree(windowsPath.m_ptr);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      0xD8u,
      "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      v5);
  }
}
