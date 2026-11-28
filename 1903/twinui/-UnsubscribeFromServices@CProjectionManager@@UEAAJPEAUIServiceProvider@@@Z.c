/*
 * XREFs of ?UnsubscribeFromServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18035CDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProjectionManager::UnsubscribeFromServices(
        CProjectionManager *this,
        IServiceProvider *pServiceProvider)
{
  unsigned __int64 celem; // rcx
  Microsoft::WRL::ComPtr<IImmersiveApplicationNotificationService> spApplicationNotificationService; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_DWORD *)&this->_taskContext._fStarted )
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
        *(unsigned int *)&this->_taskContext._fStarted);
    *(_DWORD *)&this->_taskContext._fStarted = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApplicationNotificationService);
  }
  if ( *((_DWORD *)&this->_taskContext._fStarted + 1) )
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
        *((unsigned int *)&this->_taskContext._fStarted + 1));
    *((_DWORD *)&this->_taskContext._fStarted + 1) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApplicationNotificationService);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_projectingAppList);
  celem = this->_projectingAppList._rgspProjectingApps._celem;
  if ( celem )
  {
    this->_projectingAppList._rgspProjectingApps._celem = 0LL;
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)celem + 16LL))(celem);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_projectingAppList._rgspProjectingApps._parrayT);
  return 0LL;
}
