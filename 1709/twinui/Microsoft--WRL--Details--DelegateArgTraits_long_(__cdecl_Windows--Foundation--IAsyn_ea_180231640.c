/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_IInspectable_____ptr64_::_)(Windows::Foundation::IAsyncOperation_IInspectable_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_f1757190680a45c8ccec704553ccc334___1_Windows::Foundation::IAsyncOperation_IInspectable_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x180231640
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     _lambda_d66d55d7e1fd8892fd7350920b9582c2_::operator() @ 0x180230808 (_lambda_d66d55d7e1fd8892fd7350920b9582c2_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_IInspectable_____ptr64_::___Windows::Foundation::IAsyncOperation_IInspectable_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus____ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_f1757190680a45c8ccec704553ccc334___1_Windows::Foundation::IAsyncOperation_IInspectable_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::Invoke(
        Windows::Foundation::IAsyncOperation<IInspectable *> *<args_0>,
        Windows::Foundation::IAsyncOperation<IInspectable *> *<args_1>,
        int a3)
{
  Microsoft::WRL::ComPtr<ITaskService> v6; // [rsp+30h] [rbp+8h] BYREF
  ABI::Windows::Foundation::AsyncStatus v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = Created;
  if ( a3 != 1 )
  {
    v6.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    v7 = <args_1>->QueryInterface(<args_1>, &GUID_00000036_0000_0000_c000_000000000046, (void **)&v6.ptr_);
    if ( v7 >= Created )
      ((void (__fastcall *)(ITaskService *, ABI::Windows::Foundation::AsyncStatus *))v6.ptr_->GetRunningTasks)(
        v6.ptr_,
        &v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  lambda_d66d55d7e1fd8892fd7350920b9582c2_::operator()((__int64)&<args_0>[2], <args_1>, (__int64)<args_1>);
  return 0LL;
}
