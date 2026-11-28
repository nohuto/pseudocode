/*
 * XREFs of ?SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800586B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsSessionConnected@@YA_NXZ @ 0x180058638 (-IsSessionConnected@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveSessionIdleDetector::SubscribeToServices(
        CImmersiveSessionIdleDetector *this,
        IServiceProvider *pServiceProvider)
{
  int v4; // esi
  int v5; // ebx
  BOOL v6; // eax
  int *m_ptr; // rcx
  unsigned int bytesReturned; // [rsp+68h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> spMsgService; // [rsp+70h] [rbp+18h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<int *,void (__cdecl*)(void *),&WTSFreeMemory,wistd::integral_constant<unsigned __int64,0>,int *,int *,0,std::nullptr_t> > > isRemoteSession; // [rsp+78h] [rbp+20h] BYREF

  spMsgService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMsgService);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         (void **)&spMsgService);
  if ( v4 >= 0 )
  {
    v4 = spMsgService.ptr_->RequestPowerSettingNotification(
           spMsgService.ptr_,
           &GUID_SESSION_DISPLAY_STATUS,
           (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->_rgPublish._celemCapacity & -(__int64)(this != (CImmersiveSessionIdleDetector *)24)),
           (unsigned int *)&this->_eventSinks._spaSinks._parrayT);
    if ( v4 >= 0 )
    {
      v4 = spMsgService.ptr_->RequestWTSSessionNotification(
             spMsgService.ptr_,
             (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->_rgPublish._celemCapacity & -(__int64)(this != (CImmersiveSessionIdleDetector *)24)),
             (unsigned int *)((char *)&this->_eventSinks._spaSinks._parrayT + 4));
      if ( v4 >= 0 )
      {
        if ( IsSessionConnected() )
        {
          v5 = 1;
          isRemoteSession.m_ptr = 0LL;
          v6 = WTSQuerySessionInformationW(
                 0LL,
                 0xFFFFFFFF,
                 WTSIsRemoteSession,
                 (LPWSTR *)&isRemoteSession,
                 &bytesReturned);
          m_ptr = isRemoteSession.m_ptr;
          if ( v6 && *isRemoteSession.m_ptr )
            v5 = 2;
          LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification>::IImmersiveWindowMessageNotification::IUnknown::__vftable) |= v5;
          if ( m_ptr )
            WTSFreeMemory(m_ptr);
        }
        else
        {
          LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification>::IImmersiveWindowMessageNotification::IUnknown::__vftable) |= 4u;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMsgService);
  return (unsigned int)v4;
}
