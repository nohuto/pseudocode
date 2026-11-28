/*
 * XREFs of ??$RunWhenComplete@UIUnknown@@PEAU?$IAsyncOperation@PEAVTabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Foundation@Windows@@V_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Foundation@Windows@@$$QEAV_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_@@@Z @ 0x1801CDB80
 * Callers:
 *     ?RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801D0BF8 (-RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??0_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_@@QEAA@$$QEAV0@@Z @ 0x1801CDFF8 (--0_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_@@QEAA@$$QEAV0@@Z.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::ComposableShell::Tabs::TabThumbnail___Windows::Internal::ComposableShell::Tabs::ITabThumbnail_____::_)(Windows::Foundation::IAsyncOperation_Windows::Internal::ComposableShell::Tabs::TabThumbnail______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Internal::ComposableShell::Tabs::TabThumbnail____IUnknown___lambda_60e202dc42b940bd9ca63e90dabfa223___1_Windows::Foundation::IAsyncOperation_Windows::Internal::ComposableShell::Tabs::TabThumbnail______enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Internal::ComposableShell::Tabs::TabThumbnail____IUnknown___lambda_60e202dc42b940bd9ca63e90dabfa223___1_Windows::Foundation::IAsyncOperation_Windows::Internal::ComposableShell::Tabs::TabThumbnail______enum_ABI::Windows::Foundation::AsyncStatus_ @ 0x1801CE208 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_1801CE208.c)
 */

__int64 __fastcall wil::details::RunWhenComplete<IUnknown,Windows::Foundation::IAsyncOperation<Windows::Internal::ComposableShell::Tabs::TabThumbnail *> *,_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_>(
        __int64 a1)
{
  void *v2; // rax
  __int64 v3; // rdi
  unsigned int v4; // ebx
  _BYTE v6[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  _lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_::_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_(v6);
  v2 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = 0LL;
  if ( v2 )
    v3 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::ComposableShell::Tabs::TabThumbnail___Windows::Internal::ComposableShell::Tabs::ITabThumbnail_____::___Windows::Foundation::IAsyncOperation_Windows::Internal::ComposableShell::Tabs::TabThumbnail______enum_ABI::Windows::Foundation::AsyncStatus__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Internal::ComposableShell::Tabs::TabThumbnail____IUnknown___lambda_60e202dc42b940bd9ca63e90dabfa223___1_Windows::Foundation::IAsyncOperation_Windows::Internal::ComposableShell::Tabs::TabThumbnail______enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Internal::ComposableShell::Tabs::TabThumbnail____IUnknown___lambda_60e202dc42b940bd9ca63e90dabfa223___1_Windows::Foundation::IAsyncOperation_Windows::Internal::ComposableShell::Tabs::TabThumbnail______enum_ABI::Windows::Foundation::AsyncStatus_(
           v2,
           v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  if ( v3 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x54F,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      (const char *)0x8007000ELL);
  }
  return v4;
}
