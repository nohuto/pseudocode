/*
 * XREFs of ?PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ @ 0x18005AFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::PerformDelayedInitialization(CEdgeUiManager *this)
{
  HRESULT Service; // ebx
  Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *ptr; // rbx
  IImmersiveLayout *v4; // rcx
  Microsoft::WRL::ComPtr<IInspectable> expMgr; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveLayout> spLayoutService; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> expMgrFactory; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v9; // [rsp+48h] [rbp-28h] BYREF

  spLayoutService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLayoutService);
  Service = IUnknown_QueryService(
              this[-1]._wnfHandlerDispatcher.ptr_,
              (const GUID *const)&SID_ImmersiveLayout,
              &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
              (void **)&spLayoutService.ptr_);
  if ( Service >= 0 )
  {
    Service = spLayoutService.ptr_->RegisterForLayoutChanges(
                spLayoutService.ptr_,
                10u,
                (IImmersiveLayoutChanges *)((unsigned __int64)&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener> > > & -(__int64)(this != (CEdgeUiManager *)24)),
                (unsigned int *)&this->gap28);
    if ( Service >= 0 )
    {
      Service = spLayoutService.ptr_->RegisterForLayoutChanges(
                  spLayoutService.ptr_,
                  7u,
                  (IImmersiveLayoutChanges *)((unsigned __int64)&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener> > > & -(__int64)(this != (CEdgeUiManager *)24)),
                  (unsigned int *)(&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener> > > >
                                 + 3));
      if ( Service >= 0 )
      {
        expMgr.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&expMgr);
        Service = IUnknown_QueryService(
                    this[-1]._wnfHandlerDispatcher.ptr_,
                    (const GUID *const)&SID_ImmersiveShellHookService,
                    &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
                    (void **)&expMgr.ptr_);
        if ( Service >= 0 )
          Service = ((__int64 (__fastcall *)(IInspectable *, const unsigned __int64 *, __int64, unsigned __int64, _BYTE *))expMgr.ptr_->GetIids)(
                      expMgr.ptr_,
                      s_rgShellHookMessages_1,
                      2LL,
                      (unsigned __int64)&this->_rgPublish._parrayT & -(__int64)(this != (CEdgeUiManager *)24),
                      &this->gap20);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&expMgr);
        if ( Service >= 0 && !this->_spFullScreenPositioner.ptr_ )
        {
          expMgrFactory.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&expMgrFactory);
          Service = IUnknown_QueryService(
                      this[-1]._wnfHandlerDispatcher.ptr_,
                      &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                      &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                      (void **)&expMgrFactory.ptr_);
          if ( Service >= 0 )
          {
            expMgr.ptr_ = 0LL;
            ptr = expMgrFactory.ptr_;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&expMgr);
            v9.hstr_ = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &v9,
              L"Windows.Internal.ShellExperience.ActionCenter",
              0x2Eu,
              0x2Du);
            Service = ptr->GetExperienceManager(ptr, v9.hstr_, &expMgr.ptr_);
            if ( Service >= 0 )
            {
              v4 = this->_spLayout.ptr_;
              if ( v4 )
              {
                this->_spLayout.ptr_ = 0LL;
                v4->Release(v4);
              }
              Service = expMgr.ptr_->QueryInterface(
                          expMgr.ptr_,
                          &GUID_df65db57_d504_456e_8bd7_004ce308d8d9,
                          (void **)&this->_spLayout.ptr_);
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&expMgr);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&expMgrFactory);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLayoutService);
  return (unsigned int)Service;
}
