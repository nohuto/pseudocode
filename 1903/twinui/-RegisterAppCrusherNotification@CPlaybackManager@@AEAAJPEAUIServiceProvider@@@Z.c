/*
 * XREFs of ?RegisterAppCrusherNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800625D8
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180062270 (-SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaybackManager::RegisterAppCrusherNotification(
        CPlaybackManager *this,
        IServiceProvider *pServiceProvider)
{
  int v2; // ebx
  unsigned int *p_dwAppCrusherCookie; // rsi
  Microsoft::WRL::ComPtr<IImmersiveAppCrusher> spNotification; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  p_dwAppCrusherCookie = &this->_dwAppCrusherCookie;
  if ( !this->_dwAppCrusherCookie )
  {
    spNotification.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNotification);
    v2 = pServiceProvider->QueryService(
           pServiceProvider,
           (const _GUID *)&SID_AppCrusher_2,
           &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a,
           (void **)&spNotification);
    if ( v2 >= 0 )
      v2 = spNotification.ptr_->Register(
             spNotification.ptr_,
             &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>,
             p_dwAppCrusherCookie);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNotification);
  }
  return (unsigned int)v2;
}
