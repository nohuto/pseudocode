/*
 * XREFs of _lambda_972e596b92e545e3b07d21f8c81cbc0a_::operator() @ 0x180178398
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_::_)(Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult______ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__Microsoft::WRL::FtmBase___lambda_972e596b92e545e3b07d21f8c81cbc0a___1_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x180178D20 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_180178D20.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_972e596b92e545e3b07d21f8c81cbc0a_::operator()(
        Windows::Foundation::IAsyncOperation<enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult> *operation,
        __int64 status,
        int a3)
{
  HRESULT v5; // ecx
  Windows::Foundation::IAsyncOperation<enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult>_vtbl *v6; // rcx
  HRESULT v8[4]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::MapToSmartType<enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,void>::type result; // [rsp+50h] [rbp+20h] BYREF
  HRESULT hr; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IAsyncInfo> asyncInfo; // [rsp+68h] [rbp+38h] BYREF

  hr = 0;
  if ( a3 == 1 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, wil::details::MapToSmartType<enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,void>::type *))(*(_QWORD *)status + 64LL))(
           status,
           &result);
    hr = v5;
  }
  else
  {
    asyncInfo.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&asyncInfo);
    (**(void (__fastcall ***)(__int64, GUID *, Microsoft::WRL::ComPtr<IAsyncInfo> *))status)(
      status,
      &GUID_00000036_0000_0000_c000_000000000046,
      &asyncInfo);
    asyncInfo.ptr_->get_ErrorCode(asyncInfo.ptr_, &hr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&asyncInfo);
    v5 = hr;
  }
  v8[0] = v5;
  v6 = operation[13].__vftable;
  LODWORD(asyncInfo.ptr_) = result;
  if ( !v6 )
    __fastfail(7u);
  return (*((__int64 (__fastcall **)(Windows::Foundation::IAsyncOperation<enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult>_vtbl *, HRESULT *, Microsoft::WRL::ComPtr<IAsyncInfo> *))v6->QueryInterface
          + 2))(
           v6,
           v8,
           &asyncInfo);
}
