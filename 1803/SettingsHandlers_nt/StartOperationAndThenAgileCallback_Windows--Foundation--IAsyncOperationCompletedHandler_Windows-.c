/*
 * XREFs of StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_1fe5af41e3340cfce068810459dd88d6___ @ 0x18005AE7C
 * Callers:
 *     ?Invoke@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C5F50 (-Invoke@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     Microsoft::WRL::Details::Make__StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_1fe5af41e3340cfce068810459dd88d6____::_2_::FTMEventDelegate__lambda_1fe5af41e3340cfce068810459dd88d6___ @ 0x18005ADF0 (Microsoft--WRL--Details--Make__StartOperationAndThenAgileCallback_Windows--Foundation--IAsyncOpe.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_1fe5af41e3340cfce068810459dd88d6___(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::Details::Make__StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_1fe5af41e3340cfce068810459dd88d6____::_2_::FTMEventDelegate__lambda_1fe5af41e3340cfce068810459dd88d6___(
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
