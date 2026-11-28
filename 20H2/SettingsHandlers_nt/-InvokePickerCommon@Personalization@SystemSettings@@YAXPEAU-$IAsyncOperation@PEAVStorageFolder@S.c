/*
 * XREFs of ?InvokePickerCommon@Personalization@SystemSettings@@YAXPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@PEAVISlideshowSingleton@12@_N@Z @ 0x18013535C
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFolder___Windows::Storage::IStorageFolder_____::_)(Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____lambda_f7cda036bc65c2f9b29e3e558fb32509___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x18010F350 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_18010F350.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFolder___Windows::Storage::IStorageFolder_____::_)(Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____lambda_74b2fac785637a505cd489e8d10a1021___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x18012B260 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_18012B260.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169C8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::Personalization::InvokePickerCommon(__int64 a1, __int64 a2, char a3)
{
  int (__fastcall ***v5)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v6; // rbx
  __int64 *v7; // rax
  __int64 v8; // r8
  PCWSTR StringRawBuffer; // rbx
  LPITEMIDLIST v10; // rcx
  IUnknown *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-30h] BYREF
  int (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-28h] BYREF
  HSTRING string; // [rsp+30h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl[3]; // [rsp+38h] [rbp-18h] BYREF
  BOOL hasEmbedNull; // [rsp+70h] [rbp+20h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+38h] BYREF

  ppidl[1] = (LPITEMIDLIST)-2LL;
  v14 = 0LL;
  if ( (*(int (__fastcall **)(__int64, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)a1 + 64LL))(
         a1,
         &v14) >= 0 )
  {
    v5 = v14;
    if ( !v14 )
      goto LABEL_19;
    v13 = 0LL;
    if ( (**v14)(v14, &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30, &v13) >= 0 )
    {
      punk = 0LL;
      v6 = v13;
      v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)&punk);
      if ( (int)GetShellItemFromStorageItem(v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v7) >= 0 )
      {
        ppidl[0] = 0LL;
        if ( SHGetIDListFromObject(punk, ppidl) >= 0 )
        {
          LOBYTE(v8) = a3;
          if ( (*(unsigned __int8 (__fastcall **)(__int64, IUnknown *, __int64))(*(_QWORD *)a2 + 80LL))(a2, punk, v8) )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 56LL))(a2);
            (*(void (__fastcall **)(__int64, LPITEMIDLIST))(*(_QWORD *)a2 + 64LL))(a2, ppidl[0]);
          }
          else
          {
            string = 0LL;
            StringRawBuffer = 0LL;
            if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 88LL))(v13, &string) >= 0 )
            {
              hasEmbedNull = 0;
              WindowsStringHasEmbeddedNull(string, &hasEmbedNull);
              if ( !hasEmbedNull )
                StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            }
            (*(void (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)a2 + 32LL))(a2, StringRawBuffer);
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 16LL))(a2, 2LL);
            WinSqmIncrementDWORD(0LL, 12524LL, 1LL);
            if ( string )
              WindowsDeleteString(string);
          }
        }
        v10 = ppidl[0];
        ppidl[0] = 0LL;
        CoTaskMemFree(v10);
      }
      v11 = punk;
      if ( punk )
      {
        punk = 0LL;
        ((void (__fastcall *)(IUnknown *))v11->Release)(v11);
      }
    }
    v12 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  v5 = v14;
LABEL_19:
  if ( v5 )
  {
    v14 = 0LL;
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v5)[2])(v5);
  }
}
