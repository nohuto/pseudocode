/*
 * XREFs of ?GetProcessPath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x180010A9C
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x18000EF6C (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     ?GetPackagePath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x180010BE4 (-GetPackagePath@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x180027248 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x18004B174 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180081B60 (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C0C78 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetManifestedExecutable@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x1801710BC (-GetManifestedExecutable@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 */

// Hidden C++ exception states: #wind=5
HSTRING *__fastcall ApplicationIdentityInfo::GetProcessPath(__int64 a1, HSTRING *a2, const WCHAR *a3)
{
  const WCHAR *StringRawBuffer; // r14
  HSTRING v6; // rbx
  const WCHAR *v7; // r15
  __int64 v8; // rcx
  __int64 v9; // rdi
  HRESULT v10; // eax
  int v11; // eax
  int v13; // eax
  HSTRING *ManifestedExecutable; // rdi
  HSTRING string; // [rsp+30h] [rbp-20h] BYREF
  HSTRING v16[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  UINT32 length; // [rsp+90h] [rbp+40h] BYREF
  HSTRING *v19; // [rsp+98h] [rbp+48h]
  const WCHAR *v20; // [rsp+A0h] [rbp+50h] BYREF
  PWSTR pszPathOut; // [rsp+A8h] [rbp+58h] BYREF

  v20 = a3;
  v19 = a2;
  v16[1] = (HSTRING)-2LL;
  StringRawBuffer = a3;
  *a2 = 0LL;
  if ( (*(_BYTE *)(a1 + 136) & 6) != 0 )
  {
    v13 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(a2, &v20);
    if ( v13 >= 0 )
      return a2;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x69,
      (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)(unsigned int)v13,
      1);
  }
  else
  {
    ApplicationIdentityInfo::GetPackagePath(a1, &string);
    v6 = 0LL;
    if ( StringRawBuffer )
      goto LABEL_3;
  }
  ManifestedExecutable = (HSTRING *)ApplicationIdentityInfo::GetManifestedExecutable(a1, v16);
  WindowsDeleteString(0LL);
  v6 = *ManifestedExecutable;
  *ManifestedExecutable = 0LL;
  WindowsDeleteString(v16[0]);
  v16[0] = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(v6, 0LL);
LABEL_3:
  length = 0;
  v7 = WindowsGetStringRawBuffer(string, &length);
  v8 = -1LL;
  do
    ++v8;
  while ( StringRawBuffer[v8] );
  v9 = v8 + length;
  wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pszPathOut,
    0LL,
    v9 + 2);
  v10 = PathCchCombine(pszPathOut, v9 + 2, v7, StringRawBuffer);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x7E,
      (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)(unsigned int)v10,
      3);
    __debugbreak();
  }
  v16[0] = (HSTRING)pszPathOut;
  v11 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(a2);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x7F,
      (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)(unsigned int)v11,
      3);
    JUMPOUT(0x1800E4894LL);
  }
  if ( pszPathOut )
    CoTaskMemFree(pszPathOut);
  WindowsDeleteString(v6);
  WindowsDeleteString(string);
  string = 0LL;
  return a2;
}
