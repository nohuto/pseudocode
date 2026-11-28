/*
 * XREFs of ?OnLocationReset@CFileSavePickerUIInternal@@UEAAJXZ @ 0x18032BAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_319e580b8c8fe99d3abe75e08ddebadc_::_lambda_319e580b8c8fe99d3abe75e08ddebadc_ @ 0x180310CA0 (_lambda_319e580b8c8fe99d3abe75e08ddebadc_--_lambda_319e580b8c8fe99d3abe75e08ddebadc_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0a2d047b332e6101fd54da92b14d0a67___ @ 0x18032A1CC (Windows--Internal--ComTaskPool--QueueTask__lambda_0a2d047b332e6101fd54da92b14d0a67___.c)
 *     ??0?$CInvoker@PEAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@QEAA@PEAVCFileSavePickerUIInternal@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x18032A810 (--0-$CInvoker@PEAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@.c)
 */

__int64 __fastcall CFileSavePickerUIInternal::OnLocationReset(CFileSavePickerUIInternal *this, __int64 a2, int a3)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v7[3]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8[3]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp-10h] BYREF
  __int64 v10; // [rsp+70h] [rbp+10h] BYREF
  __int64 v11; // [rsp+78h] [rbp+18h] BYREF

  CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *,IInspectable *,CFileSavePickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *,IInspectable *,CFileSavePickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>>(
    (__int64)v7,
    (int (__fastcall ***)(_QWORD, GUID *, IUnknown **))this - 3,
    a3);
  v11 = 0LL;
  v10 = 0LL;
  v3 = lambda_319e580b8c8fe99d3abe75e08ddebadc_::_lambda_319e580b8c8fe99d3abe75e08ddebadc_(
         (__int64)v8,
         (__int64)v7,
         &v10,
         &v11);
  v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_0a2d047b332e6101fd54da92b14d0a67___(v4, v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
  return v5;
}
