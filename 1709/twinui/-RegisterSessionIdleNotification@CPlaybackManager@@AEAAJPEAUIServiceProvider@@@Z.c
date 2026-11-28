/*
 * XREFs of ?RegisterSessionIdleNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18006FE70
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006FBE0 (-SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x18005A6D0 (-Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CPlaybackManager::RegisterSessionIdleNotification(
        CPlaybackManager *this,
        IServiceProvider *pServiceProvider)
{
  HRESULT result; // eax
  unsigned int *p_dwSessionIdleCookie; // rbx
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> *p_spSessionDetector; // rsi
  CImmersiveSessionIdleDetector *ptr; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSessionIdleNotification> *v8; // rdx
  HRESULT (__fastcall *Register)(IImmersiveSessionIdleDetector *, IImmersiveSessionIdleNotification *, unsigned int *); // rax

  result = 0;
  p_dwSessionIdleCookie = &this->_dwSessionIdleCookie;
  if ( !this->_dwSessionIdleCookie )
  {
    p_spSessionDetector = &this->_spSessionDetector;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spSessionDetector);
    result = pServiceProvider->QueryService(
               pServiceProvider,
               &IID_IImmersiveSessionIdleDetector,
               &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
               (void **)p_spSessionDetector);
    if ( result >= 0 )
    {
      ptr = (CImmersiveSessionIdleDetector *)p_spSessionDetector->ptr_;
      v8 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSessionIdleNotification>;
      Register = p_spSessionDetector->ptr_->Register;
      if ( (char *)Register == (char *)CImmersiveSessionIdleDetector::Register )
        return CImmersiveSessionIdleDetector::Register(ptr, v8, p_dwSessionIdleCookie);
      else
        return Register((IImmersiveSessionIdleDetector *)ptr, v8, p_dwSessionIdleCookie);
    }
  }
  return result;
}
