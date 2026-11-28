/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFolder___Windows::Storage::IStorageFolder_____::_)(Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____lambda_f7cda036bc65c2f9b29e3e558fb32509___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x180066780
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_f7cda036bc65c2f9b29e3e558fb32509_::operator() @ 0x1800666D4 (_lambda_f7cda036bc65c2f9b29e3e558fb32509_--operator().c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800D61A8 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFolder___Windows::Storage::IStorageFolder_____::___Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______enum_ABI::Windows::Foundation::AsyncStatus__::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____lambda_f7cda036bc65c2f9b29e3e558fb32509___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______enum_ABI::Windows::Foundation::AsyncStatus_::Invoke(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx

  v3 = lambda_f7cda036bc65c2f9b29e3e558fb32509_::operator()(a1, a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot((unsigned int)v3);
  return v4;
}
