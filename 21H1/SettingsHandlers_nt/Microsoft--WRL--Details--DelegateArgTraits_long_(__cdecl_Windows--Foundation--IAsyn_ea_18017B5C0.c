/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFile___Windows::Storage::IStorageFile_____::_)(Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____lambda_3437777eb2e70ccafaa79c33effb664d___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x18017B5C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?_ShowError@CAccountImageSingleton@DataModel@SystemSettings@@AEAAXPEAUHWND__@@J@Z @ 0x180174BE0 (-_ShowError@CAccountImageSingleton@DataModel@SystemSettings@@AEAAXPEAUHWND__@@J@Z.c)
 *     ?_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x180174CF0 (-_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorage.c)
 *     ??$_Notify@V_lambda_2880b5f102bccd2b5c977f3d892df2ad_@@@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_2880b5f102bccd2b5c977f3d892df2ad_@@@Z @ 0x18017A938 (--$_Notify@V_lambda_2880b5f102bccd2b5c977f3d892df2ad_@@@-$CSingletonHelper@W4AccountImageEvent@D.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFile___Windows::Storage::IStorageFile_____::___Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______enum_ABI::Windows::Foundation::AsyncStatus__::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____lambda_3437777eb2e70ccafaa79c33effb664d___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______enum_ABI::Windows::Foundation::AsyncStatus_::Invoke(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3)
{
  __int64 (__fastcall **v5)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 (__fastcall **v8)(_QWORD, GUID *, __int64 *); // rax
  RTL_SRWLOCK *v9; // rcx
  struct Windows::Storage::IStorageFile *v10; // rbx
  HWND v11; // rdi
  SystemSettings::DataModel::CAccountImageSingleton *v12; // rcx
  int v13; // eax
  unsigned int **v14; // rdx
  unsigned int v15; // ebx
  SystemSettings::DataModel::CAccountImageSingleton *v16; // rcx
  struct Windows::Storage::IStorageFile *v17; // rcx
  int v19; // [rsp+20h] [rbp-30h] BYREF
  unsigned int *v20; // [rsp+28h] [rbp-28h] BYREF
  __int64 v21; // [rsp+30h] [rbp-20h] BYREF
  struct Windows::Storage::IStorageFile *v22; // [rsp+38h] [rbp-18h] BYREF
  unsigned int **v23; // [rsp+40h] [rbp-10h] BYREF
  int v24; // [rsp+78h] [rbp+28h] BYREF
  int v25; // [rsp+80h] [rbp+30h] BYREF
  unsigned int *v26; // [rsp+88h] [rbp+38h] BYREF

  v25 = 0;
  if ( a3 != 1 )
  {
    v21 = 0LL;
    v5 = *a2;
    v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v21);
    v25 = (*v5)(a2, &GUID_00000036_0000_0000_c000_000000000046, v6);
    if ( v25 >= 0 )
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 64LL))(v21, &v25);
    v7 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  v8 = *a2;
  v22 = 0LL;
  if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), struct Windows::Storage::IStorageFile **))v8[8])(
         a2,
         &v22) >= 0
    && (v10 = v22) != 0LL )
  {
    v11 = *(HWND *)(a1 + 16);
    v24 = 0;
    v26 = (unsigned int *)&v24;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::_Notify<_lambda_2880b5f102bccd2b5c977f3d892df2ad_>(
      v9,
      &v26);
    v13 = SystemSettings::DataModel::CAccountImageSingleton::_SetAccountImage(v12, v11, v10);
    v14 = &v20;
    v15 = v13;
    if ( v13 < 0 )
    {
      v19 = 1;
      v20 = (unsigned int *)&v19;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::_Notify<_lambda_2880b5f102bccd2b5c977f3d892df2ad_>(
        v9,
        &v20);
      SystemSettings::DataModel::CAccountImageSingleton::_ShowError(v16, v11, v15);
      goto LABEL_13;
    }
    LODWORD(v26) = 2;
    v20 = (unsigned int *)&v26;
  }
  else
  {
    LODWORD(v20) = 1;
    v23 = &v20;
    v14 = (unsigned int **)&v23;
  }
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::_Notify<_lambda_2880b5f102bccd2b5c977f3d892df2ad_>(
    v9,
    v14);
LABEL_13:
  v17 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return 0LL;
}
