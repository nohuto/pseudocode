/*
 * XREFs of ?GetProcessPath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x180170764
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@@Z @ 0x180170A98 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1800176A0 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18002A118 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180075868 (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetManifestedExecutable@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x1801700F8 (-GetManifestedExecutable@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 *     ?GetPackagePath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x180170404 (-GetPackagePath@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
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
  const WCHAR *v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rdi
  HRESULT v12; // eax
  int v13; // eax
  HSTRING v15; // [rsp+30h] [rbp-20h] BYREF
  HSTRING string[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  UINT32 length; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::Wrappers::HString *v19; // [rsp+98h] [rbp+48h]
  const unsigned __int16 *v20; // [rsp+A0h] [rbp+50h] BYREF
  PWSTR pszPathOut; // [rsp+A8h] [rbp+58h] BYREF

  v20 = a3;
  v19 = a2;
  string[1] = (HSTRING)-2LL;
  StringRawBuffer = (const WCHAR *)a3;
  *(_QWORD *)a2 = 0LL;
  if ( (*(_BYTE *)(a1 + 136) & 6) != 0 )
  {
    v6 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(a2, &v20);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        101LL,
        (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
        (const char *)(unsigned int)v6);
      __debugbreak();
    }
  }
  else
  {
    ApplicationIdentityInfo::GetPackagePath(a1, (const WCHAR *)&v15);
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
    v9 = WindowsGetStringRawBuffer(v15, &length);
    v10 = -1LL;
    do
      ++v10;
    while ( StringRawBuffer[v10] );
    v11 = v10 + length;
    wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &pszPathOut,
      0LL,
      v11 + 2);
    v12 = PathCchCombine(pszPathOut, v11 + 2, v9, StringRawBuffer);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        122LL,
        (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
        (const char *)(unsigned int)v12);
      __debugbreak();
    }
    string[0] = (HSTRING)pszPathOut;
    v13 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>((HSTRING *)a2, (const WCHAR **)string);
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        123LL,
        (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
        (const char *)(unsigned int)v13);
    if ( pszPathOut )
      CoTaskMemFree(pszPathOut);
    WindowsDeleteString(v7);
    WindowsDeleteString(v15);
    v15 = 0LL;
  }
  return a2;
}
