/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVFileProtectionInfo@EnterpriseData@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVFileProtectionInfo@EnterpriseData@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVFileProtectionInfo@EnterpriseData@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1805599E4
 * Callers:
 *     ?GetFileProtectionInfoSync@@YAJPEBGPEAPEAUIFileProtectionInfo@EnterpriseData@Security@Windows@@@Z @ 0x180559F50 (-GetFileProtectionInfoSync@@YAJPEBGPEAPEAUIFileProtectionInfo@EnterpriseData@Security@Windows@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease @ 0x18031EBA0 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_W.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::EnterpriseData::FileProtectionInfo_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Security::EnterpriseData::FileProtectionInfo_____ptr64____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::EnterpriseData::FileProtectionInfo_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Security::EnterpriseData::FileProtectionInfo_____ptr64____::_2_::FTMEventDelegate_ @ 0x180559864 (Microsoft--WRL--Details--MakeAndInitialize__WaitForCompletion_Windows--Foundation--_ea_180559864.c)
 */

__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::EnterpriseData::FileProtectionInfo *>,Windows::Foundation::IAsyncOperation<Windows::Security::EnterpriseData::FileProtectionInfo *>>(
        __int64 a1)
{
  unsigned int v2; // ebx
  char v3; // bl
  void *v4; // rcx
  HRESULT v5; // eax
  __int64 v6; // rcx
  int v7; // eax
  int v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h] BYREF
  __int64 v11; // [rsp+40h] [rbp-30h] BYREF
  DWORD dwindex; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp-20h] BYREF
  HANDLE pHandles[3]; // [rsp+58h] [rbp-18h] BYREF

  v13 = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  v11 = 0LL;
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease(&v11);
  v9 = Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::EnterpriseData::FileProtectionInfo_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Security::EnterpriseData::FileProtectionInfo_____ptr64____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::EnterpriseData::FileProtectionInfo_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Security::EnterpriseData::FileProtectionInfo_____ptr64____::_2_::FTMEventDelegate_(&v11);
  v2 = v9;
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v11);
    v2 = v9;
    if ( v9 >= 0 )
    {
      v3 = 0;
      v4 = *(void **)(v11 + 56);
      pHandles[1] = 0LL;
      pHandles[0] = v4;
      v5 = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, pHandles, &dwindex);
      v9 = v5;
      if ( v5 >= 0 && dwindex )
      {
        v5 = -2147023673;
        v3 = 1;
        v9 = -2147023673;
      }
      v6 = 0LL;
      v10 = 0LL;
      if ( v3 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
        v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a1)(
               a1,
               &GUID_00000036_0000_0000_c000_000000000046,
               &v10);
        v6 = v10;
        if ( v7 >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 72LL))(v10);
          v6 = v10;
        }
        v5 = v9;
      }
      if ( v5 < 0 || *(_DWORD *)(v11 + 48) == 1 )
        goto LABEL_18;
      if ( !v6 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))a1)(
               a1,
               &GUID_00000036_0000_0000_c000_000000000046,
               &v10) < 0 )
        {
LABEL_18:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
          v2 = v9;
          goto LABEL_19;
        }
        v6 = v10;
      }
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 64LL))(v6, &v9);
      goto LABEL_18;
    }
  }
LABEL_19:
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  return v2;
}
