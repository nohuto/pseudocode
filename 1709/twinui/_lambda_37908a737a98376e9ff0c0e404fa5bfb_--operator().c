/*
 * XREFs of _lambda_37908a737a98376e9ff0c0e404fa5bfb_::operator() @ 0x1803B1558
 * Callers:
 *     _lambda_37908a737a98376e9ff0c0e404fa5bfb_::_lambda_invoker_cdecl_ @ 0x1803B13E0 (_lambda_37908a737a98376e9ff0c0e404fa5bfb_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_37908a737a98376e9ff0c0e404fa5bfb_::operator()(
        IImmersiveAccountsSettings *lpContext,
        unsigned int *a2)
{
  Microsoft::WRL::ComPtr<IImmersiveAccountsSettings> spImmersiveAccountsSettings; // [rsp+40h] [rbp+8h] BYREF

  spImmersiveAccountsSettings.ptr_ = lpContext;
  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    spImmersiveAccountsSettings.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImmersiveAccountsSettings);
    if ( (int)QueryWindowService(
                *(_QWORD *)a2,
                &IID_IImmersiveAccountsSettings,
                &GUID_82cfe484_6292_4c11_8260_b36817031c9b,
                &spImmersiveAccountsSettings) >= 0 )
    {
      if ( a2[4] == 1 )
      {
        spImmersiveAccountsSettings.ptr_->DispatchAccountEvent(
          spImmersiveAccountsSettings.ptr_,
          a2[2],
          (ACCOUNT_ACTION)a2[3],
          &GUID_NULL);
      }
      else if ( a2[3] == 2 )
      {
        spImmersiveAccountsSettings.ptr_->DispatchCredentialDeletedEvent(spImmersiveAccountsSettings.ptr_, a2[2]);
      }
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImmersiveAccountsSettings);
  }
  operator delete(a2);
  return 0LL;
}
