/*
 * XREFs of ?ParseFromUri@ParsedAppLaunchUri@@SA?AV1@PEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180172AA8
 * Callers:
 *     ?ParseAppLaunchUriFromString@@YA?AVParsedAppLaunchUri@@PEBG@Z @ 0x180172918 (-ParseAppLaunchUriFromString@@YA-AVParsedAppLaunchUri@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800683E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008285C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B8681 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18015BD28 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18016FAE0 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180172480 (--$GetActivationFactory@V-$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@@Founda.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1801724C4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?UnescapeString@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIUriEscapeStatics@Foundation@Windows@@PEBG@Z @ 0x180172F1C (-UnescapeString@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAUIUriEscap.c)
 *     ?ValidateScheme@@YAXPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180173060 (-ValidateScheme@@YAXPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall ParsedAppLaunchUri::ParseFromUri(__int64 a1, struct Windows::Foundation::IUriRuntimeClass *a2)
{
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  void **v8; // rax
  const WCHAR *v9; // rcx
  unsigned __int32 v10; // eax
  void **v11; // rax
  void **v12; // rax
  HSTRING v14; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING v16; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B8h] BYREF
  int v18; // [rsp+58h] [rbp-B0h]
  UINT32 packageRelativeApplicationIdLength; // [rsp+5Ch] [rbp-ACh] BYREF
  UINT32 packageFamilyNameLength[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+68h] [rbp-A0h]
  __int64 v22; // [rsp+78h] [rbp-90h]
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-80h] BYREF
  __int64 v24; // [rsp+A0h] [rbp-68h]
  WCHAR packageFamilyName[72]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+138h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v21 = -2LL;
  v22 = a1;
  v18 = 0;
  ValidateScheme(a2);
  v17 = 0LL;
  v24 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriEscapeStatics>>(
         v24,
         &v17);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x36,
      (__int64)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      (const char *)(unsigned int)v4);
  v24 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a2 + 88LL))(
         a2,
         &string);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x39,
      (__int64)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  if ( !string )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A,
      (__int64)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  WindowsDeleteString(0LL);
  v14 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a2 + 104LL))(
         a2,
         &v14);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3D,
      (__int64)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  if ( !v14 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E,
      (__int64)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  v16 = 0LL;
  WindowsDeleteString(0LL);
  v16 = 0LL;
  v7 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a2 + 112LL))(
         a2,
         &v16);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x41,
      (__int64)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  *(_QWORD *)(a1 + 56) = 7LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_WORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 88) = 7LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_WORD *)(a1 + 64) = 0;
  v18 = 1;
  WindowsGetStringRawBuffer(string, 0LL);
  v8 = (void **)UnescapeString(&hstringHeader);
  std::wstring::assign((void **)a1, v8);
  std::wstring::_Tidy(&hstringHeader.Reserved.Reserved1, 1, 0LL);
  memset_0(packageFamilyName, 0, 0x82uLL);
  packageFamilyNameLength[0] = 65;
  memset_0(packageRelativeApplicationId, 0, 0x84uLL);
  packageRelativeApplicationIdLength = 66;
  if ( *(_QWORD *)(a1 + 24) < 8uLL )
    v9 = (const WCHAR *)a1;
  else
    v9 = *(const WCHAR **)a1;
  v10 = ParseApplicationUserModelId(
          v9,
          packageFamilyNameLength,
          packageFamilyName,
          &packageRelativeApplicationIdLength,
          packageRelativeApplicationId);
  if ( v10 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      81LL,
      (__int64)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      (const char *)v10);
    __debugbreak();
  }
  if ( v14 )
  {
    WindowsGetStringRawBuffer(v14, 0LL);
    v11 = (void **)UnescapeString(&hstringHeader);
    std::wstring::assign((void **)(a1 + 32), v11);
    std::wstring::_Tidy(&hstringHeader.Reserved.Reserved1, 1, 0LL);
  }
  if ( v16 )
  {
    WindowsGetStringRawBuffer(v16, 0LL);
    v12 = (void **)UnescapeString(&hstringHeader);
    std::wstring::assign((void **)(a1 + 64), v12);
    std::wstring::_Tidy(&hstringHeader.Reserved.Reserved1, 1, 0LL);
  }
  WindowsDeleteString(v16);
  v16 = 0LL;
  WindowsDeleteString(v14);
  v14 = 0LL;
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return a1;
}
