/*
 * XREFs of ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18005D0B0
 * Callers:
 *     ?SubscribeToServices@CBackstackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180057C80 (-SubscribeToServices@CBackstackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180058F60 (-SubscribeToServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180059364 (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180032570 (-QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIServiceProvider@@UIImmersiveMonitorNotificationService@@UIImmersiveShellComponent@@UIImmersiveMonitorManager@@UIImmersiveMonitorManagerInternal@@UIImmersiveShellHookNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180033CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRL.c)
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18005D510 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005E4E0 (-GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveProxyMonitor::QueryService(
        CImmersiveProxyMonitor *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppvObj)
{
  int v8; // ebx
  __int64 v9; // rax
  HRESULT Service; // ebx
  __int64 v11; // rax
  __int64 v12; // r13
  void *v13; // rcx
  unsigned int (__fastcall *AddRef)(IUnknown *); // rax
  HRESULT ConnectedObjects; // eax
  CWRLObjectWithGITSite *p_celem; // rcx
  HRESULT (__fastcall *v17)(CWRLObjectWithGITSite *, const _GUID *, void **); // rax
  IServiceProvider *ptr; // rcx
  void (*Release)(void); // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  CImmersiveMonitor *v23; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> spHostMonitor; // [rsp+40h] [rbp-10h] BYREF
  __int64 v25; // [rsp+48h] [rbp-8h]

  v25 = -2LL;
  v8 = -2147467262;
  v9 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1 )
    v9 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4;
  if ( v9 )
  {
    Service = AgileProfferServiceImpl::QueryService(
                (AgileProfferServiceImpl *)&this[-1]._rgdwConnectedObjectsCookies._celemCapacity,
                guidService,
                riid,
                ppvObj);
    if ( Service < 0 )
    {
      v23 = 0LL;
      AcquireSRWLockShared(&g_MMLock);
      v11 = *(_QWORD *)&this->gap10;
      if ( v11 )
      {
        v12 = *(_QWORD *)(v11 + 8);
        if ( v12 )
          Service = (***(__int64 (__fastcall ****)(_QWORD, GUID *, CImmersiveMonitor **))(v12 + 16))(
                      *(_QWORD *)(v12 + 16),
                      &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1,
                      &v23);
      }
      ReleaseSRWLockShared(&g_MMLock);
      v13 = v23;
      if ( v23 )
      {
        AddRef = v23->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable[3].AddRef;
        if ( (char *)AddRef == (char *)CImmersiveMonitor::QueryConnectedObjects )
          ConnectedObjects = CImmersiveMonitor::QueryConnectedObjects(v23, guidService, riid, ppvObj);
        else
          ConnectedObjects = ((__int64 (__fastcall *)(CImmersiveMonitor *, const _GUID *, const _GUID *, void **))AddRef)(
                               v23,
                               guidService,
                               riid,
                               ppvObj);
        v13 = v23;
        Service = ConnectedObjects;
      }
      if ( Service < 0 )
      {
        p_celem = (CWRLObjectWithGITSite *)&this[-1]._connectedObjects._rgspCallbacks._celem;
        spHostMonitor.ptr_ = 0LL;
        v17 = *(HRESULT (__fastcall **)(CWRLObjectWithGITSite *, const _GUID *, void **))(this[-1]._connectedObjects._rgspCallbacks._celem
                                                                                        + 32);
        if ( v17 == CWRLObjectWithGITSite::GetSite )
          CWRLObjectWithGITSite::GetSite(
            p_celem,
            &GUID_00000000_0000_0000_c000_000000000046,
            (void **)&spHostMonitor.ptr_);
        else
          v17(p_celem, &GUID_00000000_0000_0000_c000_000000000046, (void **)&spHostMonitor.ptr_);
        Service = IUnknown_QueryService(spHostMonitor.ptr_, guidService, riid, ppvObj);
        ptr = spHostMonitor.ptr_;
        if ( spHostMonitor.ptr_ )
        {
          spHostMonitor.ptr_ = 0LL;
          Release = (void (*)(void))ptr->Release;
          if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::Release )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > *)ptr);
          else
            Release();
        }
        v13 = v23;
      }
      if ( v13 )
      {
        v23 = 0LL;
LABEL_21:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
  }
  else
  {
    AcquireSRWLockShared(&g_MMLock);
    spHostMonitor.ptr_ = 0LL;
    v21 = *(_QWORD *)&this->gap10;
    if ( v21 )
    {
      v22 = *(_QWORD *)(v21 + 8);
      if ( v22 )
        v8 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IServiceProvider> *))(v22 + 16))(
               *(_QWORD *)(v22 + 16),
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               &spHostMonitor);
    }
    ReleaseSRWLockShared(&g_MMLock);
    if ( v8 < 0 || (Service = IUnknown_QueryService(spHostMonitor.ptr_, guidService, riid, ppvObj), Service < 0) )
      Service = ((__int64 (__fastcall *)(ProxyMonitorInfo **, const _GUID *, void **))this[-1]._pProxyInfo->_spProxyMonitor.ptr_)(
                  &this[-1]._pProxyInfo,
                  riid,
                  ppvObj);
    v13 = spHostMonitor.ptr_;
    if ( spHostMonitor.ptr_ )
    {
      spHostMonitor.ptr_ = 0LL;
      goto LABEL_21;
    }
  }
  return (unsigned int)Service;
}
