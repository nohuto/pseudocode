/*
 * XREFs of ?OnShowing@CCachedFileUpdaterUI@@UEAAJXZ @ 0x18030F7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     _lambda_319e580b8c8fe99d3abe75e08ddebadc_::_lambda_319e580b8c8fe99d3abe75e08ddebadc_ @ 0x1802F1748 (_lambda_319e580b8c8fe99d3abe75e08ddebadc_--_lambda_319e580b8c8fe99d3abe75e08ddebadc_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_319e580b8c8fe99d3abe75e08ddebadc___ @ 0x18030E244 (Windows--Internal--ComTaskPool--QueueTask__lambda_319e580b8c8fe99d3abe75e08ddebadc___.c)
 *     ??0?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@4@@@QEAA@PEAVCCachedFileUpdaterUI@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x18030E774 (--0-$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@VCCachedFileU.c)
 */

__int64 __fastcall CCachedFileUpdaterUI::OnShowing(IUnknown *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v8[3]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9[3]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v10[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v11; // [rsp+70h] [rbp+8h] BYREF
  __int64 v12; // [rsp+78h] [rbp+10h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Picker_CachedFileUpdater_UIRequested_Invoke, a3);
  CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,IInspectable *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>>::CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,IInspectable *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>>(
    (__int64)v8,
    this - 2,
    a3);
  v12 = 0LL;
  v11 = 0LL;
  v4 = lambda_319e580b8c8fe99d3abe75e08ddebadc_::_lambda_319e580b8c8fe99d3abe75e08ddebadc_(
         (__int64)v9,
         (__int64)v8,
         &v11,
         &v12);
  v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_319e580b8c8fe99d3abe75e08ddebadc___(v5, v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  return v6;
}
