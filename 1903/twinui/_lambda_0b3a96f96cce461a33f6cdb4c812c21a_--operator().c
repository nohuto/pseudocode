/*
 * XREFs of _lambda_0b3a96f96cce461a33f6cdb4c812c21a_::operator() @ 0x1801EB288
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::ComposableShell::Tabs::TabThumbnail___Windows::Internal::ComposableShell::Tabs::ITabThumbnail_____::_)(Windows::Foundation::IAsyncOperation_Windows::Internal::ComposableShell::Tabs::TabThumbnail______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Internal::ComposableShell::Tabs::TabThumbnail____IUnknown___lambda_0b3a96f96cce461a33f6cdb4c812c21a___1_Windows::Foundation::IAsyncOperation_Windows::Internal::ComposableShell::Tabs::TabThumbnail______enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x1801EC7F0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_1801EC7F0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$CallAndHandleErrorsWithReturnType@XV?$function@$$A6AXJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z@wistd@@AEAJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@$0A@@details@wil@@YAJAEBV?$function@$$A6AXJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z@wistd@@AEAJ$$QEAPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x1801E9F60 (--$CallAndHandleErrorsWithReturnType@XV-$function@$$A6AXJPEAUITabThumbnail@Tabs@ComposableShell@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_0b3a96f96cce461a33f6cdb4c812c21a_::operator()(
        const wistd::function<void __cdecl(long,Windows::Internal::ComposableShell::Tabs::ITabThumbnail *)> *operation,
        __int64 status,
        int a3)
{
  unsigned int v5; // ebx
  Windows::Internal::ComposableShell::Tabs::ITabThumbnail *ptr; // rcx
  Microsoft::WRL::ComPtr<IAsyncInfo> asyncInfo; // [rsp+50h] [rbp+20h] BYREF
  HRESULT hr; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Tabs::ITabThumbnail> result; // [rsp+68h] [rbp+38h] BYREF

  result.ptr_ = 0LL;
  hr = 0;
  if ( a3 == 1 )
  {
    hr = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Tabs::ITabThumbnail> *))(*(_QWORD *)status + 64LL))(
           status,
           &result);
  }
  else
  {
    asyncInfo.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&asyncInfo);
    (**(void (__fastcall ***)(__int64, GUID *, Microsoft::WRL::ComPtr<IAsyncInfo> *))status)(
      status,
      &GUID_00000036_0000_0000_c000_000000000046,
      &asyncInfo);
    asyncInfo.ptr_->get_ErrorCode(asyncInfo.ptr_, &hr);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&asyncInfo);
  }
  asyncInfo.ptr_ = (IAsyncInfo *)result.ptr_;
  v5 = wil::details::CallAndHandleErrorsWithReturnType<void,wistd::function<void (long,Windows::Internal::ComposableShell::Tabs::ITabThumbnail *)>,long &,Windows::Internal::ComposableShell::Tabs::ITabThumbnail *,0>(
         operation,
         &hr,
         (Windows::Internal::ComposableShell::Tabs::ITabThumbnail **)&asyncInfo);
  ptr = result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v5;
}
