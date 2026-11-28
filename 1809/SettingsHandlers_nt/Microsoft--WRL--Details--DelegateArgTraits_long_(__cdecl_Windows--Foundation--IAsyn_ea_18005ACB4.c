/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFile_____ptr64_Windows::Storage::IStorageFile_____ptr64___::_)(Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64___lambda_8cceffb2004f5a56af7a87eb25157775___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64___lambda_8cceffb2004f5a56af7a87eb25157775___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_ @ 0x18005ACB4
 * Callers:
 *     StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_4edbb2af3a67992f23ad0f3036d71b48___ @ 0x1801D605C (StartOperationAndThen_Windows--Foundation--IAsyncOperationCompletedHandler_Windows-_ea_1801D605C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFile_____ptr64_Windows::Storage::IStorageFile_____ptr64___::___Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus____ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64___lambda_8cceffb2004f5a56af7a87eb25157775___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64___lambda_8cceffb2004f5a56af7a87eb25157775___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_(
        __int64 a1,
        _QWORD *a2)
{
  *(_QWORD *)a1 = &Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress>::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)(a1 + 16) = *a2;
  *(_QWORD *)a1 = &off_180291540;
  return a1;
}
