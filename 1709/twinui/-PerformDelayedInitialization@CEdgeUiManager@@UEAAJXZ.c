/*
 * XREFs of ?PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ @ 0x180036E50
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x180032B10 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x18002CFB0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180049AD0 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x1800590F0 (-RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180076570 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIActionCenterExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIActionCenterExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800825B0 (--$As@UIActionCenterExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::PerformDelayedInitialization(CEdgeUiManager *this)
{
  HRESULT Service; // ebx
  unsigned int *v3; // r9
  IImmersiveLayoutChanges *v4; // r8
  HRESULT (__fastcall *RegisterForLayoutChanges)(IImmersiveLayout *, unsigned int, IImmersiveLayoutChanges *, unsigned int *); // rax
  int v6; // eax
  unsigned int *v7; // r9
  IImmersiveLayoutChanges *v8; // r8
  HRESULT (__fastcall *v9)(IImmersiveLayout *, unsigned int, IImmersiveLayoutChanges *, unsigned int *); // rax
  int v10; // eax
  IImmersiveShellHookNotification *v11; // r9
  HRESULT (__fastcall *GetIids)(IInspectable *, unsigned int *, _GUID **); // rax
  HRESULT v13; // eax
  Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *ptr; // rbx
  HRESULT (__fastcall *GetExperienceManager)(Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *, HSTRING__ *, IInspectable **); // rax
  int ExperienceManager; // eax
  Microsoft::WRL::ComPtr<IInspectable> expMgr; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveLayout> spLayoutService; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> expMgrFactory; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v21; // [rsp+48h] [rbp-28h] BYREF

  spLayoutService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLayoutService);
  Service = IUnknown_QueryService(
              this[-1]._wnfHandlerDispatcher.ptr_,
              (const GUID *const)&SID_ImmersiveLayout,
              &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
              (void **)&spLayoutService.ptr_);
  if ( Service >= 0 )
  {
    v3 = (unsigned int *)&this->gap28;
    v4 = (IImmersiveLayoutChanges *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener> > & -(__int64)(this != (CEdgeUiManager *)24));
    RegisterForLayoutChanges = spLayoutService.ptr_->RegisterForLayoutChanges;
    v6 = (char *)RegisterForLayoutChanges == (char *)CLayoutManager::RegisterForLayoutChanges
       ? CLayoutManager::RegisterForLayoutChanges((CLayoutManager *)spLayoutService.ptr_, 0xAu, v4, v3)
       : RegisterForLayoutChanges(spLayoutService.ptr_, 10u, v4, v3);
    Service = v6;
    if ( v6 >= 0 )
    {
      v7 = (unsigned int *)(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1> + 3);
      v8 = (IImmersiveLayoutChanges *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener> > & -(__int64)(this != (CEdgeUiManager *)24));
      v9 = spLayoutService.ptr_->RegisterForLayoutChanges;
      v10 = (char *)v9 == (char *)CLayoutManager::RegisterForLayoutChanges
          ? CLayoutManager::RegisterForLayoutChanges((CLayoutManager *)spLayoutService.ptr_, 7u, v8, v7)
          : v9(spLayoutService.ptr_, 7u, v8, v7);
      Service = v10;
      if ( v10 >= 0 )
      {
        expMgr.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveShellHookService> *)&expMgr);
        Service = IUnknown_QueryService(
                    this[-1]._wnfHandlerDispatcher.ptr_,
                    (const GUID *const)&SID_ImmersiveShellHookService,
                    &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
                    (void **)&expMgr.ptr_);
        if ( Service >= 0 )
        {
          v11 = (IImmersiveShellHookNotification *)((unsigned __int64)&this->_rgPublish._parrayT & -(__int64)(this != (CEdgeUiManager *)24));
          GetIids = expMgr.ptr_->GetIids;
          if ( (char *)GetIids == (char *)CImmersiveShellHookService::Register )
            v13 = CImmersiveShellHookService::Register(
                    (CImmersiveShellHookService *)expMgr.ptr_,
                    s_rgShellHookMessages,
                    2u,
                    v11,
                    (unsigned int *)&this->gap20);
          else
            v13 = ((__int64 (__fastcall *)(IInspectable *, const unsigned __int64 *, __int64, IImmersiveShellHookNotification *))GetIids)(
                    expMgr.ptr_,
                    s_rgShellHookMessages,
                    2LL,
                    v11);
          Service = v13;
        }
        Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveShellHookService> *)&expMgr);
        if ( Service >= 0 && !this->_spFullScreenPositioner.ptr_ )
        {
          expMgrFactory.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&expMgrFactory);
          Service = IUnknown_QueryService(
                      this[-1]._wnfHandlerDispatcher.ptr_,
                      &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                      &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                      (void **)&expMgrFactory.ptr_);
          if ( Service >= 0 )
          {
            expMgr.ptr_ = 0LL;
            ptr = expMgrFactory.ptr_;
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&expMgr);
            v21.hstr_ = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &v21,
              L"Windows.Internal.ShellExperience.ActionCenter",
              0x2Eu,
              0x2Du);
            GetExperienceManager = ptr->GetExperienceManager;
            if ( (char *)GetExperienceManager == (char *)CShellExperienceManagerFactory::GetExperienceManager )
              ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(
                                    (CShellExperienceManagerFactory *)ptr,
                                    v21.hstr_,
                                    &expMgr.ptr_);
            else
              ExperienceManager = GetExperienceManager(ptr, v21.hstr_, &expMgr.ptr_);
            Service = ExperienceManager;
            if ( ExperienceManager >= 0 )
              Service = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IActionCenterExperienceManager>(
                          &expMgr,
                          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IActionCenterExperienceManager> >)&this->_spLayout);
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&expMgr);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&expMgrFactory);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLayoutService);
  return (unsigned int)Service;
}
