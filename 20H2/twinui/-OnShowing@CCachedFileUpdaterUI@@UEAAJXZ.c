/*
 * XREFs of ?OnShowing@CCachedFileUpdaterUI@@UEAAJXZ @ 0x1802FE670
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180117FA4 (McGenEventWrite_EventWriteTransfer.c)
 *     ??0_lambda_319e580b8c8fe99d3abe75e08ddebadc_@@QEAA@AEBV?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@4@@@AEBVCMarshaledInterface@@AEBQEAX@Z @ 0x1802E0974 (--0_lambda_319e580b8c8fe99d3abe75e08ddebadc_@@QEAA@AEBV-$CInvoker@PEAUICachedFileUpdaterUI@Provi.c)
 *     ??$QueueTask@V_lambda_319e580b8c8fe99d3abe75e08ddebadc_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_319e580b8c8fe99d3abe75e08ddebadc_@@@Z @ 0x1802FD0DC (--$QueueTask@V_lambda_319e580b8c8fe99d3abe75e08ddebadc_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??0?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@4@@@QEAA@PEAVCCachedFileUpdaterUI@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1802FD564 (--0-$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@VCCachedFileU.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CCachedFileUpdaterUI::OnShowing(IUnknown *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v8[2]; // [rsp+38h] [rbp-19h] BYREF
  __int64 v9[3]; // [rsp+48h] [rbp-9h] BYREF
  __int64 v10[3]; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v11; // [rsp+78h] [rbp+27h] BYREF
  _QWORD v12[2]; // [rsp+88h] [rbp+37h] BYREF

  v8[1] = -2LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_CachedFileUpdater_UIRequested_Invoke,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,IInspectable *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>>::CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,IInspectable *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>>(
    (__int64)v9,
    this - 2,
    a3);
  v12[0] = 0LL;
  v8[0] = 0LL;
  v4 = _lambda_319e580b8c8fe99d3abe75e08ddebadc_::_lambda_319e580b8c8fe99d3abe75e08ddebadc_(
         (__int64)v10,
         (__int64)v9,
         v8,
         v12);
  v6 = Windows::Internal::ComTaskPool::QueueTask<_lambda_319e580b8c8fe99d3abe75e08ddebadc_>(v5, v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
  return v6;
}
