/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z @ 0x1803FDA80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveSessionIdleDetector::UnsubscribeFromServices(
        CImmersiveSessionIdleDetector *this,
        IServiceProvider *pServiceProvider)
{
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> spMsgService; // [rsp+50h] [rbp+8h] BYREF

  if ( this->_eventSinks._spaSinks._parrayT )
  {
    spMsgService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMsgService);
    if ( pServiceProvider->QueryService(
           pServiceProvider,
           &IID_IImmersiveWindowMessageService,
           &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
           (void **)&spMsgService) >= 0 )
    {
      if ( LODWORD(this->_eventSinks._spaSinks._parrayT) )
        ((void (__fastcall *)(IImmersiveWindowMessageService *))spMsgService.ptr_->UnrequestPowerSettingNotification)(spMsgService.ptr_);
      if ( HIDWORD(this->_eventSinks._spaSinks._parrayT) )
        ((void (__fastcall *)(IImmersiveWindowMessageService *))spMsgService.ptr_->UnrequestWTSSessionNotification)(spMsgService.ptr_);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMsgService);
  }
  return 0LL;
}
