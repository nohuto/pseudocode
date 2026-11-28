/*
 * XREFs of ?InvokePickerCommon@Personalization@SystemSettings@@YAXPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@PEAVISlideshowSingleton@12@_N@Z @ 0x1801A29F0
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFolder_____ptr64_Windows::Storage::IStorageFolder_____ptr64___::_)(Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64___lambda_850acd2044be423aab106ec7409cf369___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x1801810D0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_1801810D0.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFolder_____ptr64_Windows::Storage::IStorageFolder_____ptr64___::_)(Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64___lambda_2853d3ee0bd7f2a26da21236f4affcdf___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x180195380 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_180195380.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18016D954 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::InvokePickerCommon(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // r8
  unsigned __int16 *v7; // rbx
  LPITEMIDLIST v8; // rcx
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-28h] BYREF
  HSTRING string; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 *v13[3]; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp+20h] BYREF
  __int64 v15; // [rsp+88h] [rbp+38h] BYREF

  v13[1] = (unsigned __int16 *)-2LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  if ( (*(int (__fastcall **)(__int64, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)a1 + 64LL))(
         a1,
         &v10) >= 0
    && v10 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    if ( (**v10)(v10, &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30, &v15) >= 0 )
    {
      punk = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      if ( (int)GetShellItemFromStorageItem(v15, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &punk) >= 0 )
      {
        ppidl = 0LL;
        if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
        {
          LOBYTE(v6) = a3;
          if ( (*(unsigned __int8 (__fastcall **)(__int64, IUnknown *, __int64))(*(_QWORD *)a2 + 80LL))(a2, punk, v6) )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 56LL))(a2);
            (*(void (__fastcall **)(__int64, LPITEMIDLIST))(*(_QWORD *)a2 + 64LL))(a2, ppidl);
          }
          else
          {
            string = 0LL;
            v7 = 0LL;
            v13[0] = 0LL;
            if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 88LL))(v15, &string) >= 0 )
            {
              Windows::Internal::String::GetLpcwstr(&string, (PCWSTR *)v13);
              v7 = v13[0];
            }
            (*(void (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)a2 + 32LL))(a2, v7);
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 16LL))(a2, 2LL);
            WinSqmIncrementDWORD(0LL, 12524LL, 1LL);
            if ( string )
              WindowsDeleteString(string);
          }
        }
        v8 = ppidl;
        ppidl = 0LL;
        CoTaskMemFree(v8);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
}
