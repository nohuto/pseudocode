/*
 * XREFs of StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_e3296217cc715a262563a8bbf02b7c36___ @ 0x18006DB84
 * Callers:
 *     ?Invoke@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18019A860 (-Invoke@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     Microsoft::WRL::Details::Make__StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_e3296217cc715a262563a8bbf02b7c36____::_2_::FTMEventDelegate__lambda_e3296217cc715a262563a8bbf02b7c36___ @ 0x18006DAF4 (Microsoft--WRL--Details--Make__StartOperationAndThenAgileCallback_Windows--Foundation--IAsyncOpe.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_e3296217cc715a262563a8bbf02b7c36___(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::Details::Make__StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_e3296217cc715a262563a8bbf02b7c36____::_2_::FTMEventDelegate__lambda_e3296217cc715a262563a8bbf02b7c36___(
    &v6,
    a2);
  v3 = v6;
  if ( v6 )
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v6);
  else
    v4 = -2147024882;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return v4;
}
