/*
 * XREFs of ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x18003BE20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x18002CFB0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 *     ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z @ 0x1800399BC (-IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z.c)
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x180039A0C (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?InitializeGameBarWatchDog@BroadcastDVRComponent@@AEAAJXZ @ 0x180039C00 (-InitializeGameBarWatchDog@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z @ 0x180055160 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreation.c)
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x180056034 (-InternalRelease@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x18005A6D0 (-Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180076570 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsWindowsServer@@YA_NXZ @ 0x1800B5790 (-IsWindowsServer@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BroadcastDVRComponent::SubscribeToServices(
        BroadcastDVRComponent *this,
        IServiceProvider *pServiceProvider)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int *p_dwActiveRestrictedApps; // rsi
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  IImmersiveSessionIdleNotification *v12; // rdx
  unsigned int *v13; // r8
  HRESULT (__fastcall *Register)(IImmersiveSessionIdleDetector *, IImmersiveSessionIdleNotification *, unsigned int *); // rax
  int v15; // eax
  int v16; // eax
  IImmersiveShellHookNotification *v17; // r9
  HRESULT (__fastcall *v18)(IImmersiveShellHookService *, const unsigned __int64 *const, unsigned int, IImmersiveShellHookNotification *, unsigned int *); // rax
  int v19; // eax
  BroadcastDVRComponent *v20; // rcx
  HRESULT IsExclusiveNexusEnabledInRegistry; // eax
  HRESULT v22; // eax
  HRESULT v23; // eax
  NTSTATUS v24; // eax
  HRESULT v26; // r9d
  unsigned int v27; // edx
  Microsoft::WRL::ComPtr<IImmersiveApplicationNotificationService> spImmersiveApplicationNotificationService; // [rsp+40h] [rbp-10h] BYREF
  __int64 v29; // [rsp+48h] [rbp-8h]
  void *retaddr; // [rsp+78h] [rbp+28h]
  Microsoft::WRL::ComPtr<IImmersiveShellHookService> spShellHookService; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> spImmersiveSessionIdleDetector; // [rsp+98h] [rbp+48h] BYREF

  v29 = -2LL;
  if ( IsWindowsServer() )
    return 0LL;
  spImmersiveApplicationNotificationService.ptr_ = 0LL;
  spImmersiveSessionIdleDetector.ptr_ = 0LL;
  spShellHookService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApplicationNotificationService);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         &IID_IImmersiveApplicationNotificationService,
         &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
         (void **)&spImmersiveApplicationNotificationService);
  v5 = v4;
  if ( v4 < 0 )
  {
    v26 = v4;
    v27 = 739;
  }
  else
  {
    p_dwActiveRestrictedApps = &this[-1]._dwActiveRestrictedApps;
    v7 = spImmersiveApplicationNotificationService.ptr_->Register(
           spImmersiveApplicationNotificationService.ptr_,
           (IImmersiveApplicationNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider> & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._dwActiveRestrictedApps >> 64)),
           (unsigned int *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::gap8);
    v5 = v7;
    if ( v7 < 0 )
    {
      v26 = v7;
      v27 = 740;
    }
    else
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->gap48);
      v8 = pServiceProvider->QueryService(
             pServiceProvider,
             &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
             &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
             (void **)&this->gap48);
      v5 = v8;
      if ( v8 < 0 )
      {
        v26 = v8;
        v27 = 743;
      }
      else
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1> *))(**(_QWORD **)&this->gap48 + 88LL))(
               *(_QWORD *)&this->gap48,
               (unsigned __int64)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::gap10 & ((unsigned __int128)-(__int128)(unsigned __int64)p_dwActiveRestrictedApps >> 64),
               &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1> + 3);
        v5 = v9;
        if ( v9 < 0 )
        {
          v26 = v9;
          v27 = 744;
        }
        else
        {
          Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((Microsoft::WRL::ComPtr<CreationThreadDispatcher> *)&this->marshaller_);
          v10 = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>((CreationThreadDispatcher **)&this->marshaller_);
          v5 = v10;
          if ( v10 < 0 )
          {
            v26 = v10;
            v27 = 747;
          }
          else
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveSessionIdleDetector);
            v11 = pServiceProvider->QueryService(
                    pServiceProvider,
                    &IID_IImmersiveSessionIdleDetector,
                    &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
                    (void **)&spImmersiveSessionIdleDetector);
            v5 = v11;
            if ( v11 < 0 )
            {
              v26 = v11;
              v27 = 750;
            }
            else
            {
              v12 = (IImmersiveSessionIdleNotification *)((unsigned __int64)&this->_rgPublish._celem & ((unsigned __int128)-(__int128)(unsigned __int64)p_dwActiveRestrictedApps >> 64));
              v13 = (unsigned int *)(&this->Microsoft::WRL::Details::ImplementsBase + 3);
              Register = spImmersiveSessionIdleDetector.ptr_->Register;
              if ( (char *)Register == (char *)CImmersiveSessionIdleDetector::Register )
                v15 = CImmersiveSessionIdleDetector::Register(
                        (CImmersiveSessionIdleDetector *)spImmersiveSessionIdleDetector.ptr_,
                        v12,
                        v13);
              else
                v15 = Register(spImmersiveSessionIdleDetector.ptr_, v12, v13);
              v5 = v15;
              if ( v15 < 0 )
              {
                v27 = 751;
LABEL_36:
                v26 = v5;
                goto LABEL_37;
              }
              Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&spShellHookService);
              v16 = pServiceProvider->QueryService(
                      pServiceProvider,
                      (const _GUID *)&SID_ImmersiveShellHookService,
                      &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
                      (void **)&spShellHookService);
              v5 = v16;
              if ( v16 >= 0 )
              {
                v17 = (IImmersiveShellHookNotification *)((unsigned __int64)&this->_rgPublish._celemCapacity & -(__int64)(this != (BroadcastDVRComponent *)56));
                v18 = spShellHookService.ptr_->Register;
                if ( (char *)v18 == (char *)CImmersiveShellHookService::Register )
                  v19 = CImmersiveShellHookService::Register(
                          (CImmersiveShellHookService *)spShellHookService.ptr_,
                          c_rgMessages_0,
                          1u,
                          v17,
                          (unsigned int *)&this->gap18);
                else
                  v19 = ((__int64 (__fastcall *)(IImmersiveShellHookService *, const unsigned __int64 *, __int64, IImmersiveShellHookNotification *))v18)(
                          spShellHookService.ptr_,
                          c_rgMessages_0,
                          1LL,
                          v17);
                v5 = v19;
                if ( v19 >= 0 )
                {
                  IsExclusiveNexusEnabledInRegistry = BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(
                                                        v20,
                                                        (bool *)&this->_hkGameDVR + 4);
                  if ( IsExclusiveNexusEnabledInRegistry < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      0x2F6u,
                      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                      IsExclusiveNexusEnabledInRegistry);
                  v22 = BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)((char *)this - 56));
                  if ( v22 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      0x2F7u,
                      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                      v22);
                  v23 = BroadcastDVRComponent::InitializeGameBarWatchDog((BroadcastDVRComponent *)((char *)this - 56));
                  if ( v23 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      0x2F9u,
                      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                      v23);
                  v24 = RtlSubscribeWnfStateChangeNotification(
                          (PVOID *)&this->_gameBarWatchdog._Myptr,
                          WNF_SHEL_LOGON_COMPLETE,
                          0,
                          BroadcastDVRComponent::StaticShellReadyWNFCallback,
                          &this[-1]._dwActiveRestrictedApps,
                          0LL,
                          0,
                          0);
                  if ( v24 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      0x306u,
                      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                      v24);
                  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&spShellHookService);
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveSessionIdleDetector);
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApplicationNotificationService);
                  return 0LL;
                }
                v27 = 755;
                goto LABEL_36;
              }
              v26 = v16;
              v27 = 754;
            }
          }
        }
      }
    }
  }
LABEL_37:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v27,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    v26);
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&spShellHookService);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveSessionIdleDetector);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApplicationNotificationService);
  return v5;
}
