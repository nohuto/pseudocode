/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStoreSendRequestResult@Store@Services@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStoreSendRequestResult@Store@Services@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStoreSendRequestResult@Store@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180055F1C
 * Callers:
 *     ??$BlockOnCompletionAndGetResults@PEAVStoreSendRequestResult@Store@Services@Windows@@UIStoreSendRequestResult@234@@@YAJPEAU?$IAsyncOperation@PEAVStoreSendRequestResult@Store@Services@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIStoreSendRequestResult@Store@Services@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180055CD0 (--$BlockOnCompletionAndGetResults@PEAVStoreSendRequestResult@Store@Services@Windows@@UIStoreSend.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001CFDC (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64__Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64____::_2_::FTMEventDelegate_::InternalRelease @ 0x18002EBCC (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_W.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Services::Store::StoreSendRequestResult_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Services::Store::StoreSendRequestResult_____ptr64____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Services::Store::StoreSendRequestResult_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Services::Store::StoreSendRequestResult_____ptr64____::_2_::FTMEventDelegate_ @ 0x180055D94 (Microsoft--WRL--Details--MakeAndInitialize__WaitForCompletion_Windows--Foundation--_ea_180055D94.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Services::Store::StoreSendRequestResult *>,Windows::Foundation::IAsyncOperation<Windows::Services::Store::StoreSendRequestResult *>>(
        __int64 a1,
        int a2,
        void *a3)
{
  int v5; // ebx
  char v6; // bl
  HRESULT v7; // eax
  __int64 v8; // rcx
  __int64 (__fastcall **v9)(__int64, GUID *, __int64 *); // rbx
  __int64 *v10; // rax
  int v11; // eax
  int (__fastcall **v12)(__int64, GUID *, __int64 *); // rbx
  __int64 *v13; // rax
  __int64 v15[3]; // [rsp+30h] [rbp-30h] BYREF
  HANDLE pHandles[3]; // [rsp+48h] [rbp-18h] BYREF
  DWORD dwindex; // [rsp+80h] [rbp+20h] BYREF
  int v18; // [rsp+88h] [rbp+28h] BYREF
  __int64 v19; // [rsp+98h] [rbp+38h] BYREF

  v18 = a2;
  v15[1] = -2LL;
  v15[2] = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  v15[0] = 0LL;
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64__Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64____::_2_::FTMEventDelegate_::InternalRelease(v15);
  v5 = Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Services::Store::StoreSendRequestResult_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Services::Store::StoreSendRequestResult_____ptr64____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Services::Store::StoreSendRequestResult_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Services::Store::StoreSendRequestResult_____ptr64____::_2_::FTMEventDelegate_(v15);
  v18 = v5;
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v15[0]);
    v18 = v5;
    if ( v5 >= 0 )
    {
      pHandles[0] = *(HANDLE *)(v15[0] + 56);
      pHandles[1] = a3;
      v6 = 0;
      v7 = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, (a3 != 0LL) + 1, pHandles, &dwindex);
      v18 = v7;
      if ( v7 >= 0 && dwindex )
      {
        v7 = -2147023673;
        v18 = -2147023673;
        v6 = 1;
      }
      v8 = 0LL;
      v19 = 0LL;
      if ( v6 )
      {
        v9 = *(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a1;
        v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v19);
        v11 = (*v9)(a1, &GUID_00000036_0000_0000_c000_000000000046, v10);
        v8 = v19;
        if ( v11 >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 72LL))(v19);
          v8 = v19;
        }
        v7 = v18;
      }
      if ( v7 < 0 || *(_DWORD *)(v15[0] + 48) == 1 )
        goto LABEL_18;
      if ( !v8 )
      {
        v12 = *(int (__fastcall ***)(__int64, GUID *, __int64 *))a1;
        v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v19);
        if ( (*v12)(a1, &GUID_00000036_0000_0000_c000_000000000046, v13) < 0 )
        {
LABEL_18:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          v5 = v18;
          goto LABEL_19;
        }
        v8 = v19;
      }
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 64LL))(v8, &v18);
      goto LABEL_18;
    }
  }
LABEL_19:
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64__Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64____::_2_::FTMEventDelegate_::InternalRelease(v15);
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  return (unsigned int)v5;
}
