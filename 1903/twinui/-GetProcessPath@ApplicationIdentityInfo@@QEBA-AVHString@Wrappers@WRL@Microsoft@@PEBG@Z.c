/*
 * XREFs of ?GetProcessPath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x180190350
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x180190684 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180051268 (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18005C298 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180084E78 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetManifestedExecutable@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x18018FCD8 (-GetManifestedExecutable@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 *     ?GetPackagePath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x18018FFE4 (-GetPackagePath@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::WRL::Wrappers::HString *__fastcall ApplicationIdentityInfo::GetProcessPath(
        ApplicationIdentityInfo *this,
        Microsoft::WRL::Wrappers::HString *result,
        wchar_t *executable)
{
  const wchar_t *StringRawBuffer; // r14
  int v6; // eax
  bool v7; // r8
  HSTRING hstr; // rbx
  Microsoft::WRL::Wrappers::HString *ManifestedExecutable; // rdi
  const wchar_t *v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rdi
  int v13; // eax
  Microsoft::WRL::Details::Dummy v14; // r8
  int v15; // eax
  Microsoft::WRL::Wrappers::HString packagePath; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::Wrappers::HString resulta; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+38h]
  unsigned int packagePathLength; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::Wrappers::HString *v22; // [rsp+98h] [rbp+48h]
  wchar_t *strRef; // [rsp+A0h] [rbp+50h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > processPath; // [rsp+A8h] [rbp+58h] BYREF

  strRef = executable;
  v22 = result;
  v19 = -2LL;
  StringRawBuffer = executable;
  result->hstr_ = 0LL;
  if ( (this->m_options & 6) != 0 )
  {
    v6 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
           result,
           (const wchar_t **)&strRef,
           (Microsoft::WRL::Details::Dummy)executable);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(retaddr, 0x6Au, "shell\\twinui\\centennial\\centennialactivation.cpp", v6);
      __debugbreak();
    }
  }
  else
  {
    ApplicationIdentityInfo::GetPackagePath(this, &packagePath);
    hstr = 0LL;
    if ( !StringRawBuffer )
    {
      ManifestedExecutable = ApplicationIdentityInfo::GetManifestedExecutable(this, &resulta, v7);
      WindowsDeleteString(0LL);
      hstr = ManifestedExecutable->hstr_;
      ManifestedExecutable->hstr_ = 0LL;
      WindowsDeleteString(resulta.hstr_);
      resulta.hstr_ = 0LL;
      StringRawBuffer = WindowsGetStringRawBuffer(hstr, 0LL);
    }
    packagePathLength = 0;
    v10 = WindowsGetStringRawBuffer(packagePath.hstr_, &packagePathLength);
    v11 = -1LL;
    do
      ++v11;
    while ( StringRawBuffer[v11] );
    v12 = v11 + packagePathLength;
    wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &processPath,
      0LL,
      v12 + 2);
    v13 = PathCchCombine(processPath.m_ptr, v12 + 2, v10, StringRawBuffer);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(retaddr, 0x7Fu, "shell\\twinui\\centennial\\centennialactivation.cpp", v13);
      __debugbreak();
    }
    resulta.hstr_ = (HSTRING__ *)processPath.m_ptr;
    v15 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(result, (const wchar_t **)&resulta, v14);
    if ( v15 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x80u, "shell\\twinui\\centennial\\centennialactivation.cpp", v15);
    if ( processPath.m_ptr )
      CoTaskMemFree(processPath.m_ptr);
    WindowsDeleteString(hstr);
    WindowsDeleteString(packagePath.hstr_);
    packagePath.hstr_ = 0LL;
  }
  return result;
}
