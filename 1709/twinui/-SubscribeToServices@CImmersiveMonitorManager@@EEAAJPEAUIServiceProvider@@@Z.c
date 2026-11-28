/*
 * XREFs of ?SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x180031140
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAXXZ @ 0x180022D2C (-RemoveAll@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18002A1F0 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x18002CFB0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180030C4C (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x18005E150 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180076570 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveMonitorManager::SubscribeToServices(
        CImmersiveMonitorManager *this,
        IServiceProvider *pServiceProvider)
{
  CImmersiveMonitorManager *v4; // r12
  unsigned __int64 v5; // r13
  __int64 v6; // rax
  HRESULT CurrentApartmentId; // edi
  int v8; // ebx
  IImmersiveWindowMessageNotification *v9; // r8
  unsigned int *v10; // r9
  __int64 (__fastcall *Register)(CImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v12; // eax
  IImmersiveShellHookNotification *v13; // r9
  HRESULT (__fastcall *v14)(IImmersiveSystemModeNotificationService *, IImmersiveSystemModeNotification *, unsigned int *); // rax
  int v15; // eax
  HRESULT (__fastcall *v16)(CWRLObjectWithGITSite *, IUnknown *); // rax
  CWRLObjectWithGITSite *p_parrayT; // rcx
  HRESULT (__fastcall *v18)(CWRLObjectWithGITSite *, IUnknown *); // rax
  CWRLObjectWithGITSite *v19; // rcx
  void *retaddr; // [rsp+88h] [rbp+38h]
  Microsoft::WRL::ComPtr<IImmersiveSystemModeNotificationService> spModeNotif; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> spWindowMessageService; // [rsp+98h] [rbp+48h] BYREF

  v4 = (CImmersiveMonitorManager *)((char *)this - 96);
  v5 = (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > & -(__int64)(this != (CImmersiveMonitorManager *)96);
  v6 = (__int64)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> >::IImmersiveShellHookNotification::IUnknown::__vftable
     + 4;
  if ( this == (CImmersiveMonitorManager *)96 )
    v6 = 44LL;
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)v6) || *(_DWORD *)(v5 + 40) == -3 )
    goto LABEL_4;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&spModeNotif);
  if ( CurrentApartmentId >= 0 && LODWORD(spModeNotif.ptr_) != *(_DWORD *)(v5 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_4:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v5) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  AcquireSRWLockExclusive(&g_MMLock);
  spWindowMessageService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spWindowMessageService);
  v8 = pServiceProvider->QueryService(
         pServiceProvider,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         (void **)&spWindowMessageService);
  if ( v8 >= 0 )
  {
    v9 = (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->marshaller_ & -(__int64)(v4 != 0LL));
    v10 = (unsigned int *)(&this->Microsoft::WRL::Details::ImplementsBase + 3);
    Register = (__int64 (__fastcall *)(CImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *))spWindowMessageService.ptr_->Register;
    v12 = Register == CImmersiveWindowMessageService::Register
        ? CImmersiveWindowMessageService::Register(
            (CImmersiveWindowMessageService *)spWindowMessageService.ptr_,
            0x1Au,
            v9,
            v10)
        : Register((CImmersiveWindowMessageService *)spWindowMessageService.ptr_, 26u, v9, v10);
    v8 = v12;
    if ( v12 >= 0 )
    {
      spModeNotif.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveShellHookService> *)&spModeNotif);
      v8 = pServiceProvider->QueryService(
             pServiceProvider,
             (const _GUID *)&SID_ImmersiveShellHookService,
             &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
             (void **)&spModeNotif);
      if ( v8 >= 0 )
      {
        v13 = (IImmersiveShellHookNotification *)((unsigned __int64)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> >::Microsoft::WRL::FtmBase::gap18 & -(__int64)(v4 != 0LL));
        v14 = spModeNotif.ptr_->Register;
        if ( (char *)v14 == (char *)CImmersiveShellHookService::Register )
          v15 = CImmersiveShellHookService::Register(
                  (CImmersiveShellHookService *)spModeNotif.ptr_,
                  s_rgShellHookMessages_0,
                  1u,
                  v13,
                  (unsigned int *)&this->gap20);
        else
          v15 = ((__int64 (__fastcall *)(IImmersiveSystemModeNotificationService *, const unsigned __int64 *, __int64, IImmersiveShellHookNotification *))v14)(
                  spModeNotif.ptr_,
                  s_rgShellHookMessages_0,
                  1LL,
                  v13);
        v8 = v15;
      }
      Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveShellHookService> *)&spModeNotif);
      if ( v8 >= 0 )
      {
        spModeNotif.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spModeNotif);
        v8 = pServiceProvider->QueryService(
               pServiceProvider,
               &IID_IImmersiveSystemMode,
               &GUID_ac2af908_82b1_40b3_a94d_18c2c0ffee84,
               (void **)&spModeNotif);
        if ( v8 >= 0 )
          v8 = spModeNotif.ptr_->Register(
                 spModeNotif.ptr_,
                 (IImmersiveSystemModeNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64)),
                 (unsigned int *)(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1>
                                + 3));
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spModeNotif);
        if ( v8 >= 0 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->CObjectWithThreadUseDetection);
          v8 = pServiceProvider->QueryService(
                 pServiceProvider,
                 &IID_IEdgeUiDeviceManager,
                 &GUID_b2d4644a_a026_4dde_81be_fb471fc419e8,
                 (void **)&this->CObjectWithThreadUseDetection);
          if ( v8 == -2147467263 )
            v8 = 0;
          if ( v8 >= 0 )
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_cs.LockCount);
            v8 = pServiceProvider->QueryService(
                   pServiceProvider,
                   &IID_IProjectionManager,
                   &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8,
                   (void **)&this->_cs.LockCount);
            if ( v8 == -2147467263 )
              v8 = 0;
            if ( v8 >= 0 )
            {
              v16 = *(HRESULT (__fastcall **)(CWRLObjectWithGITSite *, IUnknown *))&this[-1]._rgPendingNotifications._parrayT->_cConnectedOld;
              p_parrayT = (CWRLObjectWithGITSite *)&this[-1]._rgPendingNotifications._parrayT;
              if ( v16 == CWRLObjectWithGITSite::SetSite )
                CWRLObjectWithGITSite::SetSite(p_parrayT, pServiceProvider);
              else
                v16(p_parrayT, pServiceProvider);
              v8 = CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal(v4, Startup);
              v18 = *(HRESULT (__fastcall **)(CWRLObjectWithGITSite *, IUnknown *))&this[-1]._rgPendingNotifications._parrayT->_cConnectedOld;
              v19 = (CWRLObjectWithGITSite *)&this[-1]._rgPendingNotifications._parrayT;
              if ( v18 == CWRLObjectWithGITSite::SetSite )
                CWRLObjectWithGITSite::SetSite(v19, 0LL);
              else
                v18(v19, 0LL);
              CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::RemoveAll((CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION> > *)&this->_dwMonitorServiceCookie);
              LOBYTE(this->_spProjectionManager.ptr_) = v8 >= 0;
            }
          }
        }
      }
    }
  }
  ReleaseSRWLockExclusive(&g_MMLock);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spWindowMessageService);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v5);
  return (unsigned int)v8;
}
