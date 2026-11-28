/*
 * XREFs of ?CreateAppLaunchUriFromComponents@@YA?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEBG00@Z @ 0x180172504
 * Callers:
 *     ?ActivateFromTile@?QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJPEBG00@Z @ 0x1801715A0 (-ActivateFromTile@-QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003FE60 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180065D28 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800683E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008285C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800B1740 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180112618 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18015BD28 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIUriEscapeStatics@Foundation@Windows@@@?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18015C080 (--$As@UIUriEscapeStatics@Foundation@Windows@@@-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windo.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1801661A4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18016628C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?EscapeString@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIUriEscapeStatics@Foundation@Windows@@PEBG@Z @ 0x1801727D4 (-EscapeString@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAUIUriEscapeS.c)
 */

// Hidden C++ exception states: #wind=9
WCHAR *__fastcall CreateAppLaunchUriFromComponents(WCHAR *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // eax
  int v7; // eax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  unsigned int v10; // r8d
  _QWORD *v11; // rax
  const WCHAR *v12; // rax
  __int64 v13; // rdi
  HSTRING_HEADER *v14; // rbx
  int v15; // eax
  __int64 v17; // [rsp+20h] [rbp-49h] BYREF
  __int64 v18; // [rsp+28h] [rbp-41h] BYREF
  int v19; // [rsp+30h] [rbp-39h]
  const WCHAR *v20[3]; // [rsp+38h] [rbp-31h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-19h] BYREF
  __int64 v22; // [rsp+68h] [rbp-1h]
  void *v23[4]; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v20[1] = (const WCHAR *)-2LL;
  v20[2] = a1;
  v19 = 0;
  v18 = 0LL;
  v22 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         v22,
         &v18);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x73,
      (__int64)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      (const char *)(unsigned int)v6);
  v22 = 0LL;
  v17 = 0LL;
  v7 = Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>::As<Windows::Foundation::IUriEscapeStatics>(
         &v18,
         &v17);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x75,
      (__int64)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  std::wstring::wstring(v23, L"windows.AppLaunch://");
  v8 = (_QWORD *)EscapeString(&hstringHeader);
  std::wstring::append(v23, v8, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::_Tidy(&hstringHeader.Reserved.Reserved1, 1, 0LL);
  std::wstring::append((__int64)v23, L"/");
  v9 = (_QWORD *)EscapeString(&hstringHeader);
  std::wstring::append(v23, v9, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::_Tidy(&hstringHeader.Reserved.Reserved1, 1, 0LL);
  if ( a4 )
  {
    std::wstring::append((__int64)v23, L"?");
    v11 = (_QWORD *)EscapeString(&hstringHeader);
    std::wstring::append(v23, v11, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::_Tidy(&hstringHeader.Reserved.Reserved1, 1, 0LL);
  }
  *(_QWORD *)a1 = 0LL;
  v19 = 1;
  v12 = (const WCHAR *)v23;
  if ( v23[3] >= (void *)8 )
    v12 = (const WCHAR *)v23[0];
  v20[0] = v12;
  v13 = v18;
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v20, v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1);
  v15 = (*(__int64 (__fastcall **)(__int64, PVOID, WCHAR *))(*(_QWORD *)v13 + 48LL))(v13, v14[1].Reserved.Reserved1, a1);
  if ( v15 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x83,
      (__int64)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      (const char *)(unsigned int)v15);
  v22 = 0LL;
  std::wstring::_Tidy(v23, 1, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return a1;
}
