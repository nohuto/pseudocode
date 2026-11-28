/*
 * XREFs of ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18008BF90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z @ 0x180058B48 (--$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PE.c)
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z @ 0x180058C04 (--$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@E.c)
 *     ??$Register@UIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z @ 0x180058CC0 (--$Register@UIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotifica.c)
 *     wistd::function_void___cdecl(int_const_&)_::function_void___cdecl(int_const_&)___lambda_d62cc35aaa451a6cf82b36da0c5690fe__void_ @ 0x18006137C (wistd--function_void___cdecl(int_const_-)_--function_void___cdecl(int_const_-)___lambda_d62cc35a.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x18008C350 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@@WRL@Microsoft@@QEAA@.c)
 *     ??1?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ @ 0x18008C584 (--1-$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ.c)
 *     ??$make_wnf_subscription_nothrow@H@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@K@Z @ 0x18008D0D0 (--$make_wnf_subscription_nothrow@H@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x18008D5DC (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18008DF54 (-RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x1801311A0 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=11
__int64 __fastcall CompactOverlayManager::SubscribeToServices(
        CompactOverlayManager *this,
        IServiceProvider *serviceProvider)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification> *v4; // rdi
  HRESULT AgileReference; // ebx
  HRESULT (__fastcall *v6)(IImmersiveMonitorNotificationService *, IImmersiveMonitorNotification *, unsigned int *); // r8
  IImmersiveMonitorNotificationService *v7; // r9
  HRESULT v8; // eax
  HRESULT (__fastcall *v9)(IApplicationViewCollection *, IApplicationViewChangeListener *, unsigned int *); // r8
  IApplicationViewCollection *v10; // r9
  IImmersiveWindowManager *v11; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback> *v12; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback> *v13; // rax
  IAsyncCallback *v14; // rcx
  const _WNF_STATE_NAME *v15; // rdx
  unsigned int v16; // r9d
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > > *wnf_subscription; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > > *v18; // rdi
  HRESULT v19; // eax
  unsigned int v20; // edi
  IMultitaskingViewVisibilityService *ptr; // rbx
  HRESULT v22; // eax
  HRESULT v23; // eax
  HRESULT (__fastcall *v24)(IMultitaskingViewVisibilityService *, IMultitaskingViewVisibilityNotification *, unsigned int *); // r8
  IMultitaskingViewVisibilityService *v25; // r9
  unsigned int v27; // edx
  unsigned int v28; // edx
  unsigned int v29; // edx
  unsigned int v30; // edx
  unsigned int v31; // edx
  IAsyncCallback *monitorCount; // [rsp+38h] [rbp-D0h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> monitorManager; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService> mtvService; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewCollection> viewCollection; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> isConnected; // [rsp+58h] [rbp-B0h] BYREF
  AgileGitPtr agileCallbackWrapper; // [rsp+60h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<IAsyncCallback> callbackWrapper; // [rsp+68h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v39; // [rsp+70h] [rbp-98h] BYREF
  __int64 v40; // [rsp+78h] [rbp-90h]
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *p_monitorCount; // [rsp+80h] [rbp-88h]
  wistd::function<void __cdecl(unsigned short const *,unsigned __int64)> __f; // [rsp+88h] [rbp-80h] BYREF
  void *retaddr; // [rsp+140h] [rbp+38h]

  v40 = -2LL;
  v4 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification>;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification>);
  AgileReference = serviceProvider->QueryService(
                     serviceProvider,
                     (const _GUID *)&SID_IImmersiveMonitorService,
                     &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                     (void **)v4);
  if ( AgileReference < 0 )
  {
    v27 = 208;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v27,
      "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      AgileReference);
    return (unsigned int)AgileReference;
  }
  AgileReference = SmartCookie::Register<IImmersiveMonitorNotificationService,long (IImmersiveMonitorNotificationService::*)(IImmersiveMonitorNotification *,unsigned long *),long (IImmersiveMonitorNotificationService::*)(unsigned long),CompactOverlayManager *>(
                     (SmartCookie *)&this->m_compactOverlayPositioner,
                     (IDCompositionVisual *)v4->IImmersiveShellHookNotification::IUnknown::__vftable,
                     v6,
                     v7,
                     (CompactOverlayManager *)((char *)this - 24));
  if ( AgileReference < 0 )
  {
    v27 = 212;
    goto LABEL_36;
  }
  isConnected.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&isConnected);
  v8 = serviceProvider->QueryService(
         serviceProvider,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         (void **)&isConnected);
  AgileReference = v8;
  if ( v8 < 0 )
  {
    v28 = 218;
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      v8);
    goto LABEL_32;
  }
  v8 = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),CompactOverlayManager *>(
         (SmartCookie *)&this->m_monitorNotificationCookie.m_unregisterFunction.__buf_.__data[96],
         (Windows::Internal::Feedback::IStringFeedbackItem *)isConnected.ptr_,
         v9,
         v10,
         (CompactOverlayManager *)((char *)this - 24));
  AgileReference = v8;
  if ( v8 < 0 )
  {
    v28 = 222;
    goto LABEL_40;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->gap80);
  v8 = serviceProvider->QueryService(
         serviceProvider,
         (const _GUID *)&SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         (void **)&this->gap80);
  AgileReference = v8;
  if ( v8 < 0 )
  {
    v28 = 226;
    goto LABEL_40;
  }
  v11 = 0LL;
  v12 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback> *)operator new(
                                                                                               0x18uLL,
                                                                                               &std::nothrow);
  v13 = 0LL;
  if ( v12 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>(v12);
    v12[1].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>_vtbl *)&this[-1].m_currentFullscreenMonitors._Max_bucket_size;
    v12->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IAsyncCallback::___long__::DelegateInvokeHelper_IAsyncCallback__lambda_bc60676dab3684b8302258fdde9fabf0_____1_long_::_vftable_;
    v11 = (IImmersiveWindowManager *)v12;
    v13 = v12;
  }
  v39.ptr_ = v11;
  callbackWrapper.ptr_ = 0LL;
  v14 = 0LL;
  monitorCount = 0LL;
  AgileReference = 0;
  if ( v13 )
  {
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a,
                       v11,
                       (IAgileReference **)&monitorCount);
    v14 = monitorCount;
  }
  callbackWrapper.ptr_ = v14;
  if ( AgileReference < 0 )
  {
    v29 = 241;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v29,
      "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      AgileReference);
    goto LABEL_31;
  }
  p_monitorCount = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorCount;
  monitorCount = v14;
  if ( v14 )
    v14->AddRef(v14);
  wistd::function_void___cdecl_int_const____::function_void___cdecl_int_const______lambda_d62cc35aaa451a6cf82b36da0c5690fe__void_(
    (CompactOverlayManager::SubscribeToServices::__l2::<lambda_d62cc35aaa451a6cf82b36da0c5690fe>)&__f,
    (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorCount);
  wnf_subscription = wil::make_wnf_subscription_nothrow<int>(
                       (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > > *)&agileCallbackWrapper,
                       v15,
                       (wistd::function<void __cdecl(int const &)> *)&__f,
                       v16);
  v18 = wnf_subscription;
  if ( &this->m_mtvCookie.m_unregisterFunction.__buf_.__data[96] != (unsigned __int8 *)wnf_subscription )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > *)&this->m_mtvCookie.m_unregisterFunction.__buf_.__data[96],
      wnf_subscription->m_ptr);
    v18->m_ptr = 0LL;
  }
  if ( agileCallbackWrapper.m_agileRef.ptr_ )
    wil::details::delete_wnf_subscription_state((boost::detail::sp_counted_base *)agileCallbackWrapper.m_agileRef.ptr_);
  wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>(&__f);
  if ( !*(_QWORD *)&this->m_mtvCookie.m_unregisterFunction.__buf_.__data[96] )
  {
    AgileReference = -2147024882;
    v29 = 253;
    goto LABEL_43;
  }
  mtvService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&mtvService);
  v19 = serviceProvider->QueryService(
          serviceProvider,
          (const _GUID *)&SID_IImmersiveMonitorService,
          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
          (void **)&mtvService);
  AgileReference = v19;
  if ( v19 < 0 )
  {
    v30 = 258;
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v30,
      "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      v19);
    goto LABEL_30;
  }
  v19 = ((__int64 (__fastcall *)(IMultitaskingViewVisibilityService *, Microsoft::WRL::ComPtr<IImmersiveMonitorManager> *))mtvService.ptr_->IsViewVisible)(
          mtvService.ptr_,
          &monitorManager);
  AgileReference = v19;
  if ( v19 < 0 )
  {
    v30 = 261;
    goto LABEL_46;
  }
  v20 = 0;
  if ( LODWORD(monitorManager.ptr_) )
  {
    while ( 1 )
    {
      monitorCount = 0LL;
      ptr = mtvService.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorCount);
      v22 = ((__int64 (__fastcall *)(IMultitaskingViewVisibilityService *, _QWORD, IAsyncCallback **))ptr->Unregister)(
              ptr,
              v20,
              &monitorCount);
      AgileReference = v22;
      if ( v22 < 0 )
        break;
      if ( ((int (__fastcall *)(IAsyncCallback *, AgileGitPtr *))monitorCount->__vftable[1].Release)(
             monitorCount,
             &agileCallbackWrapper) >= 0
        && LODWORD(agileCallbackWrapper.m_agileRef.ptr_) )
      {
        CompactOverlayManager::RegisterFullscreenListenersForMonitor(
          (CompactOverlayManager *)((char *)this - 24),
          (IImmersiveMonitor *)monitorCount);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorCount);
      if ( ++v20 >= LODWORD(monitorManager.ptr_) )
        goto LABEL_26;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x109u,
      "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      v22);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorCount);
    goto LABEL_30;
  }
LABEL_26:
  viewCollection.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewCollection);
  v23 = serviceProvider->QueryService(
          serviceProvider,
          (const _GUID *)&SID_MultitaskingViewVisibilityService,
          &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307,
          (void **)&viewCollection);
  AgileReference = v23;
  if ( v23 < 0 )
  {
    v31 = 282;
LABEL_50:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v31,
      "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      v23);
    goto LABEL_29;
  }
  v23 = SmartCookie::Register<IMultitaskingViewVisibilityService,long (IMultitaskingViewVisibilityService::*)(IMultitaskingViewVisibilityNotification *,unsigned long *),long (IMultitaskingViewVisibilityService::*)(unsigned long),CompactOverlayManager *>(
          (SmartCookie *)&this->m_shellHookCookie.m_unregisterFunction.__buf_.__data[96],
          (IMultitaskingViewVisibilityService *)viewCollection.ptr_,
          v24,
          v25,
          (CompactOverlayManager *)((char *)this - 24));
  AgileReference = v23;
  if ( v23 < 0 )
  {
    v31 = 286;
    goto LABEL_50;
  }
  AgileReference = 0;
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewCollection);
LABEL_30:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&mtvService);
LABEL_31:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&callbackWrapper);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
LABEL_32:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&isConnected);
  return (unsigned int)AgileReference;
}
