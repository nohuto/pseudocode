/*
 * XREFs of _lambda_f7cda036bc65c2f9b29e3e558fb32509_::operator() @ 0x1800661E4
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFolder___Windows::Storage::IStorageFolder_____::_)(Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____lambda_f7cda036bc65c2f9b29e3e558fb32509___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x180066290 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_180066290.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001E924 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?InvokePickerCommon@Personalization@SystemSettings@@YAXPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@PEAVISlideshowSingleton@12@_N@Z @ 0x18017523C (-InvokePickerCommon@Personalization@SystemSettings@@YAXPEAU-$IAsyncOperation@PEAVStorageFolder@S.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_f7cda036bc65c2f9b29e3e558fb32509_::operator()(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        __int64 a3)
{
  __int64 (__fastcall **v4)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v5; // r8
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = a1;
  v8 = 0;
  if ( (_DWORD)a3 != 1 )
  {
    v7 = 0LL;
    v4 = *a2;
    v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v7);
    v8 = (*v4)(a2, &GUID_00000036_0000_0000_c000_000000000046, v5);
    if ( v8 >= 0 )
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 64LL))(v7, &v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  LOBYTE(a3) = 1;
  SystemSettings::Personalization::InvokePickerCommon(a2, &qword_180368B28, a3);
  return 0LL;
}
