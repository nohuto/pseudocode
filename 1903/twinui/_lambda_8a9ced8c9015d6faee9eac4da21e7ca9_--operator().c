/*
 * XREFs of _lambda_8a9ced8c9015d6faee9eac4da21e7ca9_::operator() @ 0x180386BA0
 * Callers:
 *     _lambda_8a9ced8c9015d6faee9eac4da21e7ca9_::_lambda_invoker_cdecl_ @ 0x180386B90 (_lambda_8a9ced8c9015d6faee9eac4da21e7ca9_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_8a9ced8c9015d6faee9eac4da21e7ca9_::operator()(
        IImmersiveAccountsSettings *lpContext,
        _BYTE *a2)
{
  __int64 v3; // rdx
  IImmersiveAccountsSettings_vtbl *v4; // rax
  Microsoft::WRL::ComPtr<IImmersiveAccountsSettings> spImmersiveAccountsSettings; // [rsp+40h] [rbp+8h] BYREF

  spImmersiveAccountsSettings.ptr_ = lpContext;
  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    spImmersiveAccountsSettings.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImmersiveAccountsSettings);
    if ( (int)CoreQueryWindowService(
                *(_QWORD *)a2,
                &IID_IImmersiveAccountsSettings,
                &GUID_82cfe484_6292_4c11_8260_b36817031c9b,
                &spImmersiveAccountsSettings) >= 0 )
    {
      v3 = *((unsigned int *)a2 + 3);
      v4 = spImmersiveAccountsSettings.ptr_->__vftable;
      if ( a2[8] )
        v4->DispatchProviderEvent(spImmersiveAccountsSettings.ptr_, v3, &GUID_NULL);
      else
        v4->DispatchAccountEvent(spImmersiveAccountsSettings.ptr_, v3, ACA_NONE, &GUID_NULL);
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImmersiveAccountsSettings);
  }
  operator delete(a2);
  return 0LL;
}
