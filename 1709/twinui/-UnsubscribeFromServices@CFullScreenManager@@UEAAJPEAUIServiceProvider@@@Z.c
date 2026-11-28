/*
 * XREFs of ?UnsubscribeFromServices@CFullScreenManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802675B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFullScreenManager::UnsubscribeFromServices(
        CFullScreenManager *this,
        IServiceProvider *pServiceProvider)
{
  HRESULT v4; // eax
  unsigned int v5; // edi
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> spMonitorManagerNotificationService; // [rsp+40h] [rbp+8h] BYREF

  if ( HIDWORD(this->_notificationListeners._rgspCallbacks._celem) )
  {
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)this->_notificationListeners._rgspCallbacks._celemCapacity
                                             + 32LL))(this->_notificationListeners._rgspCallbacks._celemCapacity);
    HIDWORD(this->_notificationListeners._rgspCallbacks._celem) = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_notificationListeners._rgspCallbacks._celemCapacity);
  if ( LODWORD(this->_notificationListeners._rgspCallbacks._parrayT) )
  {
    spMonitorManagerNotificationService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManagerNotificationService);
    v4 = pServiceProvider->QueryService(
           pServiceProvider,
           (const _GUID *)&SID_IImmersiveMonitorService,
           &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
           (void **)&spMonitorManagerNotificationService);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x7Bu,
        "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
        v4);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManagerNotificationService);
      return v5;
    }
    spMonitorManagerNotificationService.ptr_->Unregister(
      spMonitorManagerNotificationService.ptr_,
      (unsigned int)this->_notificationListeners._rgspCallbacks._parrayT);
    LODWORD(this->_notificationListeners._rgspCallbacks._parrayT) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManagerNotificationService);
  }
  return 0LL;
}
