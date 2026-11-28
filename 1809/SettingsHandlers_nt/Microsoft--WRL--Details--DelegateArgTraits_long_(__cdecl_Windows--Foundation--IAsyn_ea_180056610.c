/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFolder_____ptr64_Windows::Storage::IStorageFolder_____ptr64___::_)(Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64___lambda_e4894454a9e567a1bd7f8f3f8e5b14cd___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x180056610
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_e4894454a9e567a1bd7f8f3f8e5b14cd_::operator() @ 0x180056568 (_lambda_e4894454a9e567a1bd7f8f3f8e5b14cd_--operator().c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800FEEB4 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFolder_____ptr64_Windows::Storage::IStorageFolder_____ptr64___::___Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus____ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64___lambda_e4894454a9e567a1bd7f8f3f8e5b14cd___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::Invoke(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx

  v3 = lambda_e4894454a9e567a1bd7f8f3f8e5b14cd_::operator()(a1, a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot((unsigned int)v3);
  return v4;
}
