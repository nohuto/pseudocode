/*
 * XREFs of _lambda_18c70f7e67504251c4280c975c391432_::operator() @ 0x1801CE068
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::ComposableShell::Tabs::TabThumbnail_____ptr64_Windows::Internal::ComposableShell::Tabs::ITabThumbnail_____ptr64___::_)(Windows::Foundation::IAsyncOperation_Windows::Internal::ComposableShell::Tabs::TabThumbnail_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Internal::ComposableShell::Tabs::TabThumbnail_____ptr64__IUnknown___lambda_18c70f7e67504251c4280c975c391432___1_Windows::Foundation::IAsyncOperation_Windows::Internal::ComposableShell::Tabs::TabThumbnail_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x1801D01E0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_1801D01E0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$CallAndHandleErrorsWithReturnType@XV?$function@$$A6AXJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z@wistd@@AEAJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@$0A@@details@wil@@YAJAEBV?$function@$$A6AXJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z@wistd@@AEAJ$$QEAPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x1801CB2DC (--$CallAndHandleErrorsWithReturnType@XV-$function@$$A6AXJPEAUITabThumbnail@Tabs@ComposableShell@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_18c70f7e67504251c4280c975c391432_::operator()(__int64 a1, __int64 a2, int a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v8; // [rsp+50h] [rbp+20h] BYREF
  int v9; // [rsp+60h] [rbp+30h] BYREF
  __int64 v10; // [rsp+68h] [rbp+38h] BYREF

  v10 = 0LL;
  v9 = 0;
  if ( a3 == 1 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, &v10);
  }
  else
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    (**(void (__fastcall ***)(__int64, GUID *, __int64 *))a2)(a2, &GUID_00000036_0000_0000_c000_000000000046, &v8);
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 64LL))(v8, &v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  v8 = v10;
  v5 = wil::details::CallAndHandleErrorsWithReturnType<void,wistd::function<void (long,Windows::Internal::ComposableShell::Tabs::ITabThumbnail *)>,long &,Windows::Internal::ComposableShell::Tabs::ITabThumbnail *,0>(
         a1,
         &v9,
         &v8);
  v6 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v5;
}
