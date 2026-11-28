/*
 * XREFs of ?UnsubscribeFromServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1803908D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProjectionManager::UnsubscribeFromServices(
        CProjectionManager *this,
        IServiceProvider *pServiceProvider)
{
  Microsoft::WRL::ComPtr<IProjectionContext> *parray; // rcx
  Microsoft::WRL::ComPtr<IImmersiveApplicationNotificationService> spApplicationNotificationService; // [rsp+40h] [rbp+8h] BYREF

  if ( LODWORD(this->_taskContext._spCallback.ptr_) )
  {
    spApplicationNotificationService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApplicationNotificationService);
    if ( pServiceProvider->QueryService(
           pServiceProvider,
           (const _GUID *)&SID_IImmersiveMonitorService,
           &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
           (void **)&spApplicationNotificationService) >= 0 )
      spApplicationNotificationService.ptr_->Unregister(
        spApplicationNotificationService.ptr_,
        (unsigned int)this->_taskContext._spCallback.ptr_);
    LODWORD(this->_taskContext._spCallback.ptr_) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApplicationNotificationService);
  }
  if ( HIDWORD(this->_taskContext._spCallback.ptr_) )
  {
    spApplicationNotificationService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApplicationNotificationService);
    if ( pServiceProvider->QueryService(
           pServiceProvider,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           (void **)&spApplicationNotificationService) >= 0 )
      spApplicationNotificationService.ptr_->Unregister(
        spApplicationNotificationService.ptr_,
        HIDWORD(this->_taskContext._spCallback.ptr_));
    HIDWORD(this->_taskContext._spCallback.ptr_) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApplicationNotificationService);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_taskContext._fStarted);
  parray = this->_projectingAppList._rgspProjectingApps._parray;
  if ( parray )
  {
    this->_projectingAppList._rgspProjectingApps._parray = 0LL;
    ((void (__fastcall *)(Microsoft::WRL::ComPtr<IProjectionContext> *))parray->ptr_[2].__vftable)(parray);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_projectingAppList._rgspProjectingApps._celem);
  return 0LL;
}
