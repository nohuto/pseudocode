/*
 * XREFs of ?SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001DE40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x180030050 (-Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800A5974 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProjectionManager::SubscribeToServices(
        CProjectionManager *this,
        IServiceProvider *pServiceProvider)
{
  CCriticalFailureHandler *v4; // r9
  CCriticalFailureHandler *v5; // r9
  unsigned int *p_spCallback; // r8
  IImmersiveMonitorNotification *v7; // rdx
  HRESULT (__fastcall *Register)(IImmersiveMonitorNotificationService *, IImmersiveMonitorNotification *, unsigned int *); // rax
  HRESULT v9; // eax
  CCriticalFailureHandler *v10; // r9
  CCriticalFailureHandler *v11; // r9
  CCriticalFailureHandler *v12; // r9
  Microsoft::WRL::ComPtr<IProjectionContext> *parray; // rcx
  unsigned int v14; // ebx
  unsigned __int64 *v16; // [rsp+28h] [rbp-8h]
  unsigned __int64 *v17; // [rsp+28h] [rbp-8h]
  unsigned __int64 *v18; // [rsp+28h] [rbp-8h]
  unsigned __int64 *v19; // [rsp+28h] [rbp-8h]
  unsigned __int64 *v20; // [rsp+28h] [rbp-8h]
  HRESULT hr; // [rsp+68h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> spMonitorManagerNotifyService; // [rsp+70h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationNotificationService> spApplicationNotificationService; // [rsp+78h] [rbp+48h] BYREF

  spMonitorManagerNotifyService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManagerNotifyService);
  hr = pServiceProvider->QueryService(
         pServiceProvider,
         (const _GUID *)&SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         (void **)&spMonitorManagerNotifyService);
  if ( CRVPrivate::_VerifyCriticalResult(
         &hr,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         0x103u,
         v4,
         0LL,
         v16) )
  {
    p_spCallback = (unsigned int *)&this->_taskContext._spCallback;
    v7 = (IImmersiveMonitorNotification *)((unsigned __int64)&this->_spunkDirectSite & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._projectingAppList._rgspProjectingApps._parrayT >> 64));
    Register = spMonitorManagerNotifyService.ptr_->Register;
    if ( (char *)Register == (char *)CImmersiveMonitorManager::Register )
      v9 = CImmersiveMonitorManager::Register(
             (CImmersiveMonitorManager *)spMonitorManagerNotifyService.ptr_,
             v7,
             p_spCallback);
    else
      v9 = Register(spMonitorManagerNotifyService.ptr_, v7, p_spCallback);
    hr = v9;
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         &hr,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         0x109u,
         v5,
         0LL,
         v17) )
  {
    spApplicationNotificationService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApplicationNotificationService);
    hr = pServiceProvider->QueryService(
           pServiceProvider,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           (void **)&spApplicationNotificationService);
    if ( hr >= 0 )
      hr = spApplicationNotificationService.ptr_->Register(
             spApplicationNotificationService.ptr_,
             (IImmersiveApplicationNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider> & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._projectingAppList._rgspProjectingApps._parrayT >> 64)),
             (unsigned int *)((char *)&this->_taskContext._spCallback.ptr_ + 4));
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApplicationNotificationService);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         &hr,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         0x114u,
         v10,
         0LL,
         v18) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_taskContext._fStarted);
    hr = spMonitorManagerNotifyService.ptr_->QueryInterface(
           spMonitorManagerNotifyService.ptr_,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           (void **)&this->_taskContext._fStarted);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         &hr,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         0x119u,
         v11,
         0LL,
         v19) )
  {
    parray = this->_projectingAppList._rgspProjectingApps._parray;
    if ( parray )
    {
      this->_projectingAppList._rgspProjectingApps._parray = 0LL;
      ((void (__fastcall *)(Microsoft::WRL::ComPtr<IProjectionContext> *))parray->ptr_[2].__vftable)(parray);
    }
    hr = pServiceProvider->QueryService(
           pServiceProvider,
           &IID_IAppViewManager,
           &GUID_0aae586b_12be_4521_9e84_624c4833ff79,
           (void **)&this->_projectingAppList);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         &hr,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         0x11Eu,
         v12,
         0LL,
         v20) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_projectingAppList._rgspProjectingApps._celem);
    v14 = pServiceProvider->QueryService(
            pServiceProvider,
            (const _GUID *)&SID_ImmersiveApplicationArrayService,
            &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
            (void **)&this->_projectingAppList._rgspProjectingApps._celem);
  }
  else
  {
    v14 = hr;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManagerNotifyService);
  return v14;
}
