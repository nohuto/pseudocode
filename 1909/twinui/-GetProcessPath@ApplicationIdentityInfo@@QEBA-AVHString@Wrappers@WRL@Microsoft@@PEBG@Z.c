/*
 * XREFs of ?GetProcessPath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x18018F160
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x18018F494 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180035098 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x180052518 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180064210 (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetManifestedExecutable@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x18018EAE8 (-GetManifestedExecutable@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 *     ?GetPackagePath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x18018EDF4 (-GetPackagePath@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::WRL::Wrappers::HString *__fastcall ApplicationIdentityInfo::GetProcessPath(
        __int64 a1,
        Microsoft::WRL::Wrappers::HString *a2,
        const unsigned __int16 *a3)
{
  const WCHAR *StringRawBuffer; // r14
  int v6; // eax
  HSTRING v7; // rbx
  HSTRING *ManifestedExecutable; // rdi
  const char *v9; // r9
  const WCHAR *v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rdi
  HRESULT v13; // eax
  HRESULT v14; // eax
  HSTRING v16; // [rsp+30h] [rbp-20h] BYREF
  HSTRING string[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  UINT32 length; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::Wrappers::HString *v20; // [rsp+98h] [rbp+48h]
  const unsigned __int16 *v21; // [rsp+A0h] [rbp+50h] BYREF
  PWSTR pszPathOut; // [rsp+A8h] [rbp+58h] BYREF

  v21 = a3;
  v20 = a2;
  string[1] = (HSTRING)-2LL;
  StringRawBuffer = (const WCHAR *)a3;
  *(_QWORD *)a2 = 0LL;
  if ( (*(_BYTE *)(a1 + 136) & 6) != 0 )
  {
    v6 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(a2, &v21);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x69,
        (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
        (const char *)(unsigned int)v6);
      __debugbreak();
    }
  }
  else
  {
    ApplicationIdentityInfo::GetPackagePath(a1, (const WCHAR *)&v16);
    v7 = 0LL;
    if ( !StringRawBuffer )
    {
      ManifestedExecutable = (HSTRING *)ApplicationIdentityInfo::GetManifestedExecutable(a1, string);
      WindowsDeleteString(0LL);
      v7 = *ManifestedExecutable;
      *ManifestedExecutable = 0LL;
      WindowsDeleteString(string[0]);
      string[0] = 0LL;
      StringRawBuffer = WindowsGetStringRawBuffer(v7, 0LL);
    }
    length = 0;
    v10 = WindowsGetStringRawBuffer(v16, &length);
    v11 = -1LL;
    do
      ++v11;
    while ( StringRawBuffer[v11] );
    v12 = v11 + length;
    wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pszPathOut,
      0LL,
      v12 + 2,
      v9);
    v13 = PathCchCombine(pszPathOut, v12 + 2, v10, StringRawBuffer);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x7E,
        (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
        (const char *)(unsigned int)v13);
      __debugbreak();
    }
    string[0] = (HSTRING)pszPathOut;
    v14 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>((HSTRING *)a2, (const WCHAR **)string);
    if ( v14 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x7F,
        (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
        (const char *)(unsigned int)v14);
    if ( pszPathOut )
      CoTaskMemFree(pszPathOut);
    WindowsDeleteString(v7);
    WindowsDeleteString(v16);
    v16 = 0LL;
  }
  return a2;
}
