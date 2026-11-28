/*
 * XREFs of _lambda_988a15dac2ca7ff520000724792020d4_::operator() @ 0x180456B64
 * Callers:
 *     _lambda_988a15dac2ca7ff520000724792020d4_::_lambda_invoker_cdecl_ @ 0x180456A90 (_lambda_988a15dac2ca7ff520000724792020d4_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_988a15dac2ca7ff520000724792020d4_::operator()(
        IImmersiveSettings *lpContext,
        unsigned int *a2)
{
  Microsoft::WRL::ComPtr<IImmersiveSettings> spImmersiveSettings; // [rsp+30h] [rbp+8h] BYREF

  spImmersiveSettings.ptr_ = lpContext;
  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    spImmersiveSettings.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImmersiveSettings);
    if ( (int)CoreQueryWindowService(
                *(_QWORD *)a2,
                &IID_IImmersiveSettings,
                &GUID_7665c60a_c9a7_4306_ae31_bf520214fa71,
                &spImmersiveSettings) >= 0 )
      spImmersiveSettings.ptr_->DispatchCommand(spImmersiveSettings.ptr_, a2[2]);
    CoUninitialize();
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImmersiveSettings);
  }
  operator delete(a2);
  return 0LL;
}
