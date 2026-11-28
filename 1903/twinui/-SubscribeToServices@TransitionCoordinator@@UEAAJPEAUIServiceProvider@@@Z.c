/*
 * XREFs of ?SubscribeToServices@TransitionCoordinator@@UEAAJPEAUIServiceProvider@@@Z @ 0x18005CF90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TransitionCoordinator::SubscribeToServices(
        TransitionCoordinator *this,
        IServiceProvider *serviceProvider)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITimerCallback> *v2; // rbx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITimerCallback>_vtbl *v4; // rcx
  HRESULT v6; // ebp
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITimerCallback>_vtbl *v7; // rcx
  HRESULT v8; // ebx
  __int64 v9; // rcx
  unsigned int v11; // edx
  unsigned int v12; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  _TABLETMODESTATE tabletModeState; // [rsp+40h] [rbp+8h] BYREF

  v2 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITimerCallback>;
  v4 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeChangeListener,ITimerCallback>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITimerCallback>::ITimerCallback::IUnknown::__vftable;
  if ( v4 )
  {
    v2->__vftable = 0LL;
    (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITimerCallback>_vtbl *))v4->QueryInterface
     + 2))(v4);
  }
  v6 = serviceProvider->QueryService(
         serviceProvider,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         (void **)v2);
  if ( v6 < 0 )
  {
    v11 = 149;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      "shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
      v6);
    return (unsigned int)v6;
  }
  v6 = (*((__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITimerCallback>_vtbl *, _TABLETMODESTATE *))v2->QueryInterface
        + 3))(
         v2->__vftable,
         &tabletModeState);
  if ( v6 < 0 )
  {
    v11 = 151;
    goto LABEL_14;
  }
  v7 = v2->__vftable;
  LOBYTE(this->m_launcher.ptr_) = tabletModeState == TABLETMODESTATE_TABLETMODE;
  v8 = (*((__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITimerCallback>_vtbl *, _QWORD, char *))v7->QueryInterface
        + 9))(
         v7,
         (unsigned __int64)&this->_rgPublish._celemCapacity & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].m_transitionCoordinationActivity.m_activityData.m_failure.m_spStrings.m_size >> 64),
         (char *)&this->m_launcher.ptr_ + 4);
  if ( v8 < 0 )
  {
    v12 = 153;
  }
  else
  {
    v9 = *(_QWORD *)&this->gap70;
    if ( v9 )
    {
      *(_QWORD *)&this->gap70 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v8 = serviceProvider->QueryService(
           serviceProvider,
           (const _GUID *)&SID_ImmersiveLauncher,
           &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
           (void **)&this->gap70);
    if ( v8 < 0 )
    {
      v12 = 155;
    }
    else
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_facadeWindow);
      v8 = serviceProvider->QueryService(
             serviceProvider,
             (const _GUID *)&SID_IImmersiveMonitorService,
             &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
             (void **)&this->m_facadeWindow);
      if ( v8 < 0 )
      {
        v12 = 156;
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_tabletModeController);
        v8 = serviceProvider->QueryService(
               serviceProvider,
               (const _GUID *)&SID_SwitchThumbnailDeviceManager,
               &GUID_c08ee93c_e5a6_46f2_bdac_416ef1731a41,
               (void **)&this->m_tabletModeController);
        if ( v8 >= 0 )
          return 0LL;
        v12 = 157;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    "shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
    v8);
  return (unsigned int)v8;
}
