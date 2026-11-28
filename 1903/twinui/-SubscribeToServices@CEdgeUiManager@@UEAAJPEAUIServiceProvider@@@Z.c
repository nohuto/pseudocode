/*
 * XREFs of ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18005C7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180018B70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180018B70.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x1800758F0 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(IInspectable___unsigned_char)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_f204f8433f2db0feb9586e62480fce04___1_IInspectable___unsigned_char_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_f204f8433f2db0feb9586e62480fce04___1_IInspectable___unsigned_char_ @ 0x18008DEB4 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IEven_ea_18008DEB4.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::SubscribeToServices(CEdgeUiManager *this, IServiceProvider *pServiceProvider)
{
  HRESULT v4; // eax
  unsigned int v5; // edi
  unsigned __int64 *p_celem; // r12
  unsigned __int64 celem; // rcx
  Microsoft::WRL::ComPtr<IRudeWindowManager> *p_spRudeWindowManager; // r13
  IRudeWindowManager *ptr; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IActionCenterExperienceManager> *p_spActionCenterExperienceManager; // r15
  Windows::Internal::Shell::Experience::IActionCenterExperienceManager *v11; // rcx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener> > *v12; // rbx
  void ***p_parrayT; // rdi
  __int64 v14; // rsi
  volatile signed __int32 *p_refcount; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener> > *v16; // rdi
  Windows::Foundation::IEventHandler<bool> *v17; // rsi
  CEdgeUiManager::SubscribeToServices::__l2::<lambda_f204f8433f2db0feb9586e62480fce04> *v18; // rax
  Windows::Foundation::IEventHandler<bool> *v19; // rax
  HRESULT v20; // eax
  Windows::Internal::Shell::Experience::IActionCenterExperienceManager *v21; // rcx
  unsigned int v23; // edx
  unsigned int v24; // edx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener> > *v25; // [rsp+30h] [rbp-20h]
  Microsoft::WRL::ComPtr<Windows::Foundation::IEventHandler<bool> > gamebarDisplayModeCallback; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+38h]
  Windows::Internal::GamingOverlay::GamingOverlayDisplayMode gamingOverlayDisplayMode; // [rsp+98h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+A0h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveSystemModeNotificationService> spModeService; // [rsp+A8h] [rbp+58h] BYREF

  spModeService.ptr_ = 0LL;
  spMonitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spModeService);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         &IID_IImmersiveSystemMode,
         &GUID_ac2af908_82b1_40b3_a94d_18c2c0ffee84,
         (void **)&spModeService);
  v5 = v4;
  if ( v4 < 0 )
  {
    v23 = 770;
LABEL_53:
    wil::details::in1diag3::Return_Hr(retaddr, v23, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v4);
    goto LABEL_37;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         (void **)&spMonitor);
  v5 = v4;
  if ( v4 < 0 )
  {
    v23 = 771;
    goto LABEL_53;
  }
  p_celem = &this->_rgPointerDevices._celem;
  celem = this->_rgPointerDevices._celem;
  if ( celem )
  {
    *p_celem = 0LL;
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)celem + 16LL))(celem);
  }
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         &IID_IEdgeUiDeviceManager,
         &GUID_8f04d6f8_d21b_4799_8c20_f4fd3377f249,
         (void **)&this->_rgPointerDevices._celem);
  v5 = v4;
  if ( v4 < 0 )
  {
    v23 = 772;
    goto LABEL_53;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_rgInputObservers._celem);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         (const _GUID *)&SID_ImmersiveSettingsCache_0,
         &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
         (void **)&this->_rgInputObservers._celem);
  v5 = v4;
  if ( v4 < 0 )
  {
    v23 = 773;
    goto LABEL_53;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_rgInputObservers._parrayT);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         (const _GUID *)&SID_ImmersiveLayout,
         &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
         (void **)&this->_rgInputObservers._parrayT);
  v5 = v4;
  if ( v4 < 0 )
  {
    v23 = 774;
    goto LABEL_53;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_rgInputObservers._celemCapacity);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
         &GUID_b6b9bca5_a1ad_4216_ab1f_4de46296eac8,
         (void **)&this->_rgInputObservers._celemCapacity);
  v5 = v4;
  if ( v4 < 0 )
  {
    v23 = 775;
    goto LABEL_53;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spImmersiveSettingsCache);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         &IID_IRudeWindowManager,
         &GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c,
         (void **)&this->_spImmersiveSettingsCache);
  v5 = v4;
  if ( v4 < 0 )
  {
    v23 = 776;
    goto LABEL_53;
  }
  p_spRudeWindowManager = &this->_spRudeWindowManager;
  ptr = this->_spRudeWindowManager.ptr_;
  if ( ptr )
  {
    p_spRudeWindowManager->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         (void **)&this->_spRudeWindowManager);
  v5 = v4;
  if ( v4 < 0 )
  {
    v23 = 777;
    goto LABEL_53;
  }
  p_spActionCenterExperienceManager = &this->_spActionCenterExperienceManager;
  v11 = this->_spActionCenterExperienceManager.ptr_;
  if ( v11 )
  {
    p_spActionCenterExperienceManager->ptr_ = 0LL;
    v11->Release(v11);
  }
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         &GUID_c44450f0_731e_4fdb_95fe_d031838a5b14,
         &GUID_c44450f0_731e_4fdb_95fe_d031838a5b14,
         (void **)&this->_spActionCenterExperienceManager);
  v5 = v4;
  if ( v4 < 0 )
  {
    v23 = 778;
    goto LABEL_53;
  }
  v12 = (CEdgeUiManager *)((char *)this - 24);
  v4 = spModeService.ptr_->Register(
         spModeService.ptr_,
         (IImmersiveSystemModeNotification *)((unsigned __int64)&this->gap50 & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._pearlRect.right >> 64)),
         (unsigned int *)(&this->Microsoft::WRL::Details::ImplementsBase + 3));
  v5 = v4;
  if ( v4 < 0 )
  {
    v23 = 780;
    goto LABEL_53;
  }
  v4 = spMonitor.ptr_->GetDisplayRect(spMonitor.ptr_, (tagRECT *)&this->_fFullscreenDesktopWindowIsUp);
  v5 = v4;
  if ( v4 < 0 )
  {
    v23 = 781;
    goto LABEL_53;
  }
  p_parrayT = &this->_rgPointerDevices._parrayT;
  v14 = 9LL;
  do
  {
    IUnknown_SetSite((IUnknown *)*p_parrayT++, (CEdgeUiManager *)((char *)this - 24));
    --v14;
  }
  while ( v14 );
  v4 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)*p_celem + 24LL))(
         *p_celem,
         (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener> > & ((unsigned __int128)-(__int128)(unsigned __int64)v12 >> 64));
  v5 = v4;
  if ( v4 < 0 )
  {
    v23 = 789;
    goto LABEL_53;
  }
  CEdgeUiManager::_LayoutEdgeUiInputs((CEdgeUiManager *)((char *)this - 24), EDGE_LAYOUT_INIT);
  v4 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, _BYTE *))(*(_QWORD *)this->_rgInputObservers._celemCapacity
                                                                    + 24LL))(
         this->_rgInputObservers._celemCapacity,
         (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener> > & ((unsigned __int128)-(__int128)(unsigned __int64)v12 >> 64),
         &this->gapB8);
  v5 = v4;
  if ( v4 < 0 )
  {
    v23 = 793;
    goto LABEL_53;
  }
  v4 = ((__int64 (__fastcall *)(IImmersiveSettingsCache *, _QWORD, volatile int *))this->_spImmersiveSettingsCache.ptr_->OnSettingChanged)(
         this->_spImmersiveSettingsCache.ptr_,
         (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener> > & ((unsigned __int128)-(__int128)(unsigned __int64)v12 >> 64),
         &this->refcount_);
  v5 = v4;
  if ( v4 < 0 )
  {
    v23 = 794;
    goto LABEL_53;
  }
  v4 = ((__int64 (__fastcall *)(IRudeWindowManager *, _QWORD, unsigned int *))p_spRudeWindowManager->ptr_->__vftable[1].Release)(
         p_spRudeWindowManager->ptr_,
         (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener> > > & ((unsigned __int128)-(__int128)(unsigned __int64)v12 >> 64),
         &this->_dwShellHookCookie);
  v5 = v4;
  if ( v4 < 0 )
  {
    v23 = 795;
    goto LABEL_53;
  }
  p_refcount = &v12->refcount_;
  if ( this != (CEdgeUiManager *)24 )
  {
    _InterlockedIncrement(p_refcount);
    v12 = (CEdgeUiManager *)((char *)this - 24);
  }
  v25 = v12;
  v16 = v12;
  if ( v12 )
  {
    _InterlockedIncrement(p_refcount);
    v12 = (CEdgeUiManager *)((char *)this - 24);
    v16 = v25;
  }
  v17 = 0LL;
  v18 = (CEdgeUiManager::SubscribeToServices::__l2::<lambda_f204f8433f2db0feb9586e62480fce04> *)operator new(
                                                                                                  0x28uLL,
                                                                                                  &std::nothrow);
  if ( v18 )
  {
    Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::___IInspectable___unsigned_char__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_f204f8433f2db0feb9586e62480fce04___1_IInspectable___unsigned_char_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_f204f8433f2db0feb9586e62480fce04___1_IInspectable___unsigned_char_(v18);
    v16 = v25;
    v17 = v19;
  }
  gamebarDisplayModeCallback.ptr_ = v17;
  if ( v16 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::Release(v16);
  v20 = p_spActionCenterExperienceManager->ptr_->__vftable[8].QueryInterface(
          p_spActionCenterExperienceManager->ptr_,
          (const _GUID *)v17,
          (void **)&this->_dwMobodyLayoutChangedCookie);
  v5 = v20;
  if ( v20 < 0 )
  {
    v24 = 803;
  }
  else
  {
    v21 = p_spActionCenterExperienceManager->ptr_;
    gamingOverlayDisplayMode = GamingOverlayDisplayMode_Hidden;
    v20 = v21->__vftable[7].HotKeyInvoked(
            v21,
            (Windows::Internal::Shell::Experience::HotKeyKind)&gamingOverlayDisplayMode);
    v5 = v20;
    if ( v20 >= 0 )
    {
      v5 = 0;
      BYTE2(this->_dwTabletModeRegistrationCookie) = gamingOverlayDisplayMode == GamingOverlayDisplayMode_Fullscreen;
      goto LABEL_35;
    }
    v24 = 805;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v24, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v20);
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&gamebarDisplayModeCallback);
  if ( v12 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::Release(v12);
LABEL_37:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spModeService);
  return v5;
}
