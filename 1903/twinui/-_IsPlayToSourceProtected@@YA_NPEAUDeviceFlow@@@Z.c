/*
 * XREFs of ?_IsPlayToSourceProtected@@YA_NPEAUDeviceFlow@@@Z @ 0x1804597B4
 * Callers:
 *     ?_HandleUpdateErrorStringForContractMode@DevicesUI@@AEAAXXZ @ 0x180459250 (-_HandleUpdateErrorStringForContractMode@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z @ 0x180458D9C (-_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z.c)
 */

bool __fastcall _IsPlayToSourceProtected(DeviceFlow *pFlowContract)
{
  bool v2; // di
  bool fProtected; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IPlayToCharmSession> spCharmSession; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  spCharmSession.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCharmSession);
  if ( (int)_GetPlayToCharmSession(pFlowContract, &spCharmSession.ptr_) >= 0 )
  {
    v2 = 0;
    if ( spCharmSession.ptr_->IsSourceProtected(spCharmSession.ptr_, &fProtected) >= 0 )
      v2 = fProtected;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCharmSession);
  return v2;
}
