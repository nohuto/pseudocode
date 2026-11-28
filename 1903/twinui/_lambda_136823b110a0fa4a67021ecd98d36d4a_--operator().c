/*
 * XREFs of _lambda_136823b110a0fa4a67021ecd98d36d4a_::operator() @ 0x1801F1EB0
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_IInspectable___::_)(Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_136823b110a0fa4a67021ecd98d36d4a___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x1801F35B0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_1801F35B0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_136823b110a0fa4a67021ecd98d36d4a_::operator()(
        Windows::Foundation::IAsyncOperation<IInspectable *> *operation,
        __int64 status,
        int a3)
{
  HRESULT v5; // ecx
  Windows::Foundation::IAsyncOperation<IInspectable *>_vtbl *v6; // rcx
  unsigned int v7; // ebx
  _QWORD v9[2]; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IAsyncInfo> asyncInfo; // [rsp+50h] [rbp+20h] BYREF
  HRESULT hr; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> result; // [rsp+68h] [rbp+38h] BYREF

  v9[1] = -2LL;
  result.ptr_ = 0LL;
  hr = 0;
  if ( a3 == 1 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::ComPtr<IInspectable> *))(*(_QWORD *)status + 64LL))(
           status,
           &result);
    hr = v5;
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
    v5 = hr;
  }
  v9[0] = result.ptr_;
  LODWORD(asyncInfo.ptr_) = v5;
  v6 = operation[14].__vftable;
  if ( !v6 )
    __fastfail(7u);
  v7 = (*((__int64 (__fastcall **)(Windows::Foundation::IAsyncOperation<IInspectable *>_vtbl *, Microsoft::WRL::ComPtr<IAsyncInfo> *, _QWORD *))v6->QueryInterface
        + 4))(
         v6,
         &asyncInfo,
         v9);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&result);
  return v7;
}
