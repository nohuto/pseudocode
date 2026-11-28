/*
 * XREFs of ?SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006B340
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800307D0 (-QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180055D60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ?RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x1800590F0 (-RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z.c)
 *     ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x18005A6D0 (-Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z.c)
 *     ?GetIdleState@CImmersiveSessionIdleDetector@@UEAAJPEAH@Z @ 0x18005A6E0 (-GetIdleState@CImmersiveSessionIdleDetector@@UEAAJPEAH@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005E940 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18006D61C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIViewWrapper.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A374C (--0-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A3870 (-Stop@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StartActivity@SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAAXXZ @ 0x1800A3A24 (-StartActivity@SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAAXXZ.c)
 *     ??1SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x1800A3B2C (--1SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800AC8C0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@wil@@CA.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalWindowExperienceManager::SubscribeToServices(
        ModalWindowExperienceManager *this,
        IServiceProvider *pServiceProvider,
        bool a3)
{
  Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer v5; // rbx
  __int64 *v6; // r14
  __int64 v7; // rcx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  wil::critical_section *p_m_csHolographicModalExperienceManager; // r13
  _RTL_CRITICAL_SECTION *v11; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> > *v12; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> > *v13; // rbx
  __int64 v14; // rbx
  HRESULT v15; // eax
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > >,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > > > > *p_Vec; // r14
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > *Myfirst; // rcx
  int v18; // eax
  Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> *ptr; // rbx
  unsigned int *p_m_frameEventsCookie; // r15
  unsigned int (__fastcall *AddRef)(IUnknown *); // rax
  int Service; // eax
  IImmersiveLayoutChanges *v23; // r8
  CLayoutManager *v24; // rcx
  unsigned int *v25; // r9
  __int64 (__fastcall *v26)(CLayoutManager *, ZBID, IImmersiveLayoutChanges *, unsigned int *); // rax
  int v27; // eax
  unsigned int *p_m_sessionIdleCookie; // r15
  IImmersiveSessionIdleNotification *v29; // rdx
  CImmersiveSessionIdleDetector *v30; // rcx
  unsigned int *p_marshaller; // r8
  HRESULT (__fastcall *v32)(CImmersiveSessionIdleDetector *, IImmersiveSessionIdleNotification *, unsigned int *); // rax
  int v33; // eax
  CImmersiveSessionIdleDetector *v34; // rcx
  __int64 (__fastcall *v35)(CImmersiveSessionIdleDetector *, int *); // rax
  int IdleState; // eax
  wil::ReportingKind v37; // edx
  bool v38; // cl
  unsigned __int64 v39; // r8
  HRESULT v40; // edx
  __int64 (__fastcall *Flink)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopHotkeyHandler> *); // rax
  unsigned int v43; // edx
  unsigned int v44; // edx
  HRESULT v45; // r9d
  unsigned int v46; // edx
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> monitorManager; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> > handler; // [rsp+40h] [rbp-C8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (__cdecl*)(_RTL_CRITICAL_SECTION *),&LeaveCriticalSection,wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t> > > lock; // [rsp+48h] [rbp-C0h]
  __int128 v50; // [rsp+50h] [rbp-B8h]
  Windows::Internal::StringReference v51; // [rsp+60h] [rbp-A8h] BYREF
  ModalExperienceManagerTelemetry::SubscribeToServicesActivity activity; // [rsp+80h] [rbp-88h] BYREF
  void *retaddr; // [rsp+210h] [rbp+108h]

  v51._hstring = (HSTRING__ *)-2LL;
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    (const char *)pServiceProvider,
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)ModalExperienceManagerTelemetry::SubscribeToServicesActivity::`vftable';
  ModalExperienceManagerTelemetry::SubscribeToServicesActivity::StartActivity((ModalExperienceManagerTelemetry::SubscribeToServicesActivity *)&activity.m_callbackHolder);
  Microsoft::WRL::ComPtr<IStream>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->refCount_,
    (IUIAutomationElement *)pServiceProvider);
  v5.refCount = (unsigned __int64)this->refCount_;
  v6 = (__int64 *)&this->gapD8;
  v7 = *(_QWORD *)&this->gapD8;
  if ( v7 )
  {
    *v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer, GUID *, GUID *, _BYTE *))(*(_QWORD *)v5.refCount + 24LL))(
         v5,
         &SID_ViewEventDispatcher,
         &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
         &this->gapD8);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x26Bu,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v8);
    goto LABEL_34;
  }
  *(_QWORD *)&v50 = ModalWindowExperienceManager::_OnViewEvent;
  DWORD2(v50) = 0;
  p_m_csHolographicModalExperienceManager = &this[-1].m_csHolographicModalExperienceManager;
  v51._header.Reserved.Reserved1 = &this[-1].m_csHolographicModalExperienceManager;
  *(_OWORD *)&v51._header.Reserved.Reserved2[8] = v50;
  v11 = 0LL;
  v12 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> > *)operator new(0x28uLL, &std::nothrow);
  v13 = v12;
  if ( v12 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>(v12);
    *(HSTRING_HEADER *)&v13[1].__vftable = v51._header;
    v13->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> >_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____ptr64_::___Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____ptr64____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____ptr64___lambda_3699abcbeab509fc9bdc1f9ed425c7af___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____ptr64_::_vftable_;
    v11 = (_RTL_CRITICAL_SECTION *)v13;
  }
  lock.m_ptr = v11;
  v14 = *v6;
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)&v51._header,
    *(const wchar_t **)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,CImmersiveShellComponentWithGITSite,IWeakReferenceSource,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,CImmersiveShellComponentWithGITSite,IWeakReferenceSource,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::gap8);
  v15 = (*(__int64 (__fastcall **)(__int64, _RTL_CRITICAL_SECTION *, _QWORD, void *, _BYTE *))(*(_QWORD *)v14 + 48LL))(
          v14,
          v11,
          0LL,
          v51._header.Reserved.Reserved1,
          &this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,CImmersiveShellComponentWithGITSite,IWeakReferenceSource,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,CImmersiveShellComponentWithGITSite,IWeakReferenceSource,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::gap10);
  v9 = v15;
  if ( v15 < 0 )
  {
    v43 = 626;
  }
  else
  {
    p_Vec = &this->m_rgViews._Vec;
    Myfirst = this->m_rgViews._Vec._Myfirst;
    if ( Myfirst )
    {
      p_Vec->_Myfirst = 0LL;
      ((void (__fastcall *)(std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > *))Myfirst->_Ptr->_Myval.first)(Myfirst);
    }
    v15 = pServiceProvider->QueryService(
            pServiceProvider,
            &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
            &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
            (void **)&this->m_rgViews._Vec);
    v9 = v15;
    if ( v15 >= 0 )
    {
      handler.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&handler);
      v18 = pServiceProvider->QueryService(
              pServiceProvider,
              (const _GUID *)&SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              (void **)&handler);
      v9 = v18;
      if ( v18 >= 0 )
      {
        ptr = handler.ptr_;
        p_m_frameEventsCookie = &this->m_frameEventsCookie;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_frameEventsCookie);
        AddRef = ptr->__vftable[2].AddRef;
        if ( (char *)AddRef == (char *)CImmersiveMonitorManager::QueryService )
          Service = CImmersiveMonitorManager::QueryService(
                      (CImmersiveMonitorManager *)ptr,
                      0LL,
                      (const _GUID *)&SID_ImmersiveLayout,
                      &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                      (void **)&this->m_frameEventsCookie);
        else
          Service = ((__int64 (__fastcall *)(Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> *, _QWORD, SID *, GUID *))AddRef)(
                      ptr,
                      0LL,
                      &SID_ImmersiveLayout,
                      &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c);
        v9 = Service;
        if ( Service < 0 )
        {
          v45 = Service;
          v44 = 635;
        }
        else
        {
          v18 = ((__int64 (__fastcall *)(std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > *, _QWORD, _BYTE *))p_Vec->_Myfirst->_Ptr[1]._Next)(
                  p_Vec->_Myfirst,
                  (unsigned __int64)&this->_rgPublish._parrayT & ((unsigned __int128)-(__int128)(unsigned __int64)p_m_csHolographicModalExperienceManager >> 64),
                  &this->gap18);
          v9 = v18;
          if ( v18 < 0 )
          {
            v44 = 637;
            goto LABEL_55;
          }
          v23 = (IImmersiveLayoutChanges *)((unsigned __int64)&this->_rgPublish._celemCapacity & -(__int64)(this != (ModalWindowExperienceManager *)48));
          v24 = *(CLayoutManager **)p_m_frameEventsCookie;
          v25 = (unsigned int *)(&this->gap18 + 4);
          v26 = *(__int64 (__fastcall **)(CLayoutManager *, ZBID, IImmersiveLayoutChanges *, unsigned int *))(**(_QWORD **)p_m_frameEventsCookie + 40LL);
          if ( v26 == CLayoutManager::RegisterForLayoutChanges )
            v27 = CLayoutManager::RegisterForLayoutChanges(v24, ZBID_IMMERSIVE_ACTIVEMOBODY, v23, v25);
          else
            v27 = v26(v24, ZBID_IMMERSIVE_ACTIVEMOBODY, v23, v25);
          v9 = v27;
          if ( v27 >= 0 )
          {
            p_m_sessionIdleCookie = &this->m_sessionIdleCookie;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_sessionIdleCookie);
            v18 = pServiceProvider->QueryService(
                    pServiceProvider,
                    &IID_IImmersiveSessionIdleDetector,
                    &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
                    (void **)&this->m_sessionIdleCookie);
            v9 = v18;
            if ( v18 >= 0 )
            {
              EnterCriticalSection((LPCRITICAL_SECTION)&this->m_viewDispatcher);
              *(_QWORD *)&v50 = &this->m_viewDispatcher;
              v29 = (IImmersiveSessionIdleNotification *)((unsigned __int64)&this->gap60 & ((unsigned __int128)-(__int128)(unsigned __int64)p_m_csHolographicModalExperienceManager >> 64));
              v30 = *(CImmersiveSessionIdleDetector **)p_m_sessionIdleCookie;
              p_marshaller = (unsigned int *)&this->marshaller_;
              v32 = *(HRESULT (__fastcall **)(CImmersiveSessionIdleDetector *, IImmersiveSessionIdleNotification *, unsigned int *))(**(_QWORD **)p_m_sessionIdleCookie + 32LL);
              if ( v32 == CImmersiveSessionIdleDetector::Register )
                v33 = CImmersiveSessionIdleDetector::Register(v30, v29, p_marshaller);
              else
                v33 = v32(v30, v29, p_marshaller);
              v9 = v33;
              if ( v33 < 0 )
              {
                v46 = 645;
              }
              else
              {
                v34 = *(CImmersiveSessionIdleDetector **)p_m_sessionIdleCookie;
                v35 = *(__int64 (__fastcall **)(CImmersiveSessionIdleDetector *, int *))(**(_QWORD **)p_m_sessionIdleCookie
                                                                                       + 24LL);
                if ( v35 == CImmersiveSessionIdleDetector::GetIdleState )
                  IdleState = CImmersiveSessionIdleDetector::GetIdleState(v34, (int *)&monitorManager);
                else
                  IdleState = v35(v34, (int *)&monitorManager);
                v9 = IdleState;
                if ( IdleState >= 0 )
                {
                  LOBYTE(this->m_holographicTransitionNotificationService.ptr_) = LODWORD(monitorManager.ptr_) != 0;
                  if ( this != (ModalWindowExperienceManager *)-264LL )
                    LeaveCriticalSection((LPCRITICAL_SECTION)&this->m_viewDispatcher);
                  LOBYTE(v37) = 3;
                  wil::Feature<__WilFeatureTraits_Feature_HolographicUserExperiences>::ReportUsageToService(
                    v38,
                    v37,
                    v39);
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_rgViews._Vec._Myend);
                  v18 = pServiceProvider->QueryService(
                          pServiceProvider,
                          &GUID_5090de35_ed23_43be_9714_586c5041026a,
                          &GUID_5090de35_ed23_43be_9714_586c5041026a,
                          (void **)&this->m_rgViews._Vec._Myend);
                  v9 = v18;
                  if ( v18 < 0 )
                  {
                    v44 = 653;
                  }
                  else
                  {
                    v18 = ((__int64 (__fastcall *)(std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > *, unsigned __int64, char *))this->m_rgViews._Vec._Myend->_Ptr->_Myval.second._Ptr)(
                            this->m_rgViews._Vec._Myend,
                            (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase> & -(__int64)(this != (ModalWindowExperienceManager *)48),
                            (char *)&this->marshaller_.ptr_ + 4);
                    v9 = v18;
                    if ( v18 >= 0 )
                    {
                      wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
                        (wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
                        v40);
                      v9 = 0;
LABEL_30:
                      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&handler);
                      goto LABEL_31;
                    }
                    v44 = 654;
                  }
                  goto LABEL_55;
                }
                v46 = 647;
              }
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                v46,
                "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                v9);
              if ( this != (ModalWindowExperienceManager *)-264LL )
                LeaveCriticalSection((LPCRITICAL_SECTION)&this->m_viewDispatcher);
              goto LABEL_30;
            }
            v44 = 642;
LABEL_55:
            v45 = v18;
            goto LABEL_56;
          }
          v45 = v27;
          v44 = 640;
        }
LABEL_56:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v44,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v45);
        goto LABEL_30;
      }
      v44 = 634;
      goto LABEL_55;
    }
    v43 = 628;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v43,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v15);
LABEL_31:
  if ( v11 )
  {
    lock.m_ptr = 0LL;
    Flink = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopHotkeyHandler> *))v11->DebugInfo->ProcessLocksList.Flink;
    if ( Flink == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopHotkeyHandler> *)v11);
    else
      Flink((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopHotkeyHandler> *)v11);
  }
LABEL_34:
  ModalExperienceManagerTelemetry::SubscribeToServicesActivity::~SubscribeToServicesActivity((ModalExperienceManagerTelemetry::SubscribeToServicesActivity *)&activity.m_callbackHolder);
  return v9;
}
