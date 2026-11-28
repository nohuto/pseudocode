/*
 * XREFs of StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_4edbb2af3a67992f23ad0f3036d71b48___ @ 0x1801D605C
 * Callers:
 *     ?_OpenWebcamDialog@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z @ 0x1801DA1B0 (-_OpenWebcamDialog@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFile_____ptr64_Windows::Storage::IStorageFile_____ptr64___::_)(Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64___lambda_8cceffb2004f5a56af7a87eb25157775___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64___lambda_8cceffb2004f5a56af7a87eb25157775___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_ @ 0x18005ACB4 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_18005ACB4.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_4edbb2af3a67992f23ad0f3036d71b48___(
        __int64 a1,
        __int64 *a2)
{
  __int64 v3; // rbx
  void *v4; // rax
  __int64 v5; // rdi
  unsigned int v6; // ebx
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = *a2;
  v3 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0LL;
  if ( v4 )
  {
    v3 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFile_____ptr64_Windows::Storage::IStorageFile_____ptr64___::___Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus____ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64___lambda_8cceffb2004f5a56af7a87eb25157775___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64___lambda_8cceffb2004f5a56af7a87eb25157775___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_(
           (__int64)v4,
           &v8);
    v5 = v3;
  }
  v8 = v3;
  if ( v5 )
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v5);
  else
    v6 = -2147024882;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return v6;
}
