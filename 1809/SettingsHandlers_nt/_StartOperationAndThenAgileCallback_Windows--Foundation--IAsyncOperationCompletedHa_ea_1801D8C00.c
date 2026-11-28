/*
 * XREFs of _StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_8175ed2618ac79f79af600b47fe8fd56____::_2_::FTMEventDelegate::Invoke @ 0x1801D8C00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_8175ed2618ac79f79af600b47fe8fd56____::_2_::FTMEventDelegate::Invoke(
        __int64 a1,
        __int64 a2,
        int a3)
{
  __int64 v6; // [rsp+30h] [rbp+10h] BYREF
  int v7; // [rsp+40h] [rbp+20h] BYREF

  v7 = 0;
  if ( a3 != 1 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a2)(
           a2,
           &GUID_00000036_0000_0000_c000_000000000046,
           &v6);
    if ( v7 >= 0 )
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 64LL))(v6, &v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, &v6) >= 0 && v6 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 248LL))(
      *(_QWORD *)(a1 + 48),
      *(_QWORD *)(a1 + 56));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return 0LL;
}
