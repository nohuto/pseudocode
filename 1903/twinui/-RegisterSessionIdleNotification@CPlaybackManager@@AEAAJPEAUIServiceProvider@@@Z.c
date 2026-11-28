/*
 * XREFs of ?RegisterSessionIdleNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180062544
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180062270 (-SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaybackManager::RegisterSessionIdleNotification(
        CPlaybackManager *this,
        IServiceProvider *pServiceProvider)
{
  __int64 result; // rax
  unsigned int *p_dwSessionIdleCookie; // rdi
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> *p_spSessionDetector; // r14

  result = 0LL;
  p_dwSessionIdleCookie = &this->_dwSessionIdleCookie;
  if ( !this->_dwSessionIdleCookie )
  {
    p_spSessionDetector = &this->_spSessionDetector;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spSessionDetector);
    result = ((__int64 (__fastcall *)(IServiceProvider *, GUID *, GUID *, Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> *))pServiceProvider->QueryService)(
               pServiceProvider,
               &IID_IImmersiveSessionIdleDetector,
               &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
               p_spSessionDetector);
    if ( (int)result >= 0 )
      return ((__int64 (__fastcall *)(IImmersiveSessionIdleDetector *, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSessionIdleNotification> *, unsigned int *))p_spSessionDetector->ptr_->Register)(
               p_spSessionDetector->ptr_,
               &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSessionIdleNotification>,
               p_dwSessionIdleCookie);
  }
  return result;
}
