/*
 * XREFs of ?CreateAppLaunchUriFromComponents@@YA?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEBG00@Z @ 0x180121400
 * Callers:
 *     ?ActivateFromTile@?QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJPEBG00@Z @ 0x180120C30 (-ActivateFromTile@-QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180023E0C (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009D924 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A577C (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800D4240 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800D6F0C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800D6FF8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?EscapeString@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIUriEscapeStatics@Foundation@Windows@@PEBG@Z @ 0x1801216E0 (-EscapeString@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAUIUriEscapeS.c)
 */

// Hidden C++ exception states: #wind=9
WCHAR *__fastcall CreateAppLaunchUriFromComponents(WCHAR *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // eax
  int v7; // eax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  const WCHAR *v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rbx
  int v14; // eax
  __int64 v16; // [rsp+20h] [rbp-49h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-41h] BYREF
  int v18; // [rsp+30h] [rbp-39h]
  const WCHAR *v19[3]; // [rsp+38h] [rbp-31h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-19h] BYREF
  __int64 v21; // [rsp+68h] [rbp-1h]
  void *v22[4]; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v19[1] = (const WCHAR *)-2LL;
  v19[2] = a1;
  v18 = 0;
  v17 = 0LL;
  v21 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         v21,
         (__int64 *)&v17);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      115LL,
      (__int64)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      (const char *)(unsigned int)v6);
  v21 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v7 = (**v17)(v17, &GUID_c1d432ba_c824_4452_a7fd_512bc3bbe9a1, &v16);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      117LL,
      (__int64)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  std::wstring::wstring((__int64)v22, L"windows.AppLaunch://");
  v8 = (_QWORD *)EscapeString(&hstringHeader);
  std::wstring::append((const void **)v22, v8, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::_Tidy(&hstringHeader.Reserved.Reserved1, 1, 0LL);
  std::wstring::append((__int64)v22, L"/");
  v9 = (_QWORD *)EscapeString(&hstringHeader);
  std::wstring::append((const void **)v22, v9, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::_Tidy(&hstringHeader.Reserved.Reserved1, 1, 0LL);
  if ( a4 )
  {
    std::wstring::append((__int64)v22, L"?");
    v10 = (_QWORD *)EscapeString(&hstringHeader);
    std::wstring::append((const void **)v22, v10, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::_Tidy(&hstringHeader.Reserved.Reserved1, 1, 0LL);
  }
  *(_QWORD *)a1 = 0LL;
  v18 = 1;
  v11 = (const WCHAR *)v22;
  if ( v22[3] >= (void *)8 )
    v11 = (const WCHAR *)v22[0];
  v19[0] = v11;
  v12 = (__int64)v17;
  v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&hstringHeader, v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1);
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, WCHAR *))(*(_QWORD *)v12 + 48LL))(v12, *(_QWORD *)(v13 + 24), a1);
  if ( v14 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      131LL,
      (__int64)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      (const char *)(unsigned int)v14);
  v21 = 0LL;
  std::wstring::_Tidy(v22, 1, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return a1;
}
