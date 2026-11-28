/*
 * XREFs of ?SubscribeToServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z @ 0x18005CC70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@BackTracker@@AEAAXXZ @ 0x1803B2CEC (-Destroy@BackTracker@@AEAAXXZ.c)
 */

__int64 __fastcall BackTracker::SubscribeToServices(BackTracker *this, IServiceProvider *serviceProvider)
{
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> *p_m_monitorManager; // r14
  BackTracker *v4; // rbx
  HRESULT v6; // eax
  unsigned int v7; // edi
  Microsoft::WRL::ComPtr<IImmersiveLauncher> *p_m_launcher; // r14
  IImmersiveLauncher *ptr; // rcx
  unsigned int v11; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_m_monitorManager = &this->m_monitorManager;
  v4 = (BackTracker *)((char *)this - 24);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_monitorManager);
  v6 = serviceProvider->QueryService(
         serviceProvider,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         (void **)p_m_monitorManager);
  v7 = v6;
  if ( v6 < 0 )
  {
    v11 = 115;
LABEL_15:
    wil::details::in1diag3::Return_Hr(retaddr, v11, "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp", v6);
    BackTracker::Destroy(v4);
    return v7;
  }
  v6 = ((__int64 (__fastcall *)(IImmersiveMonitorManager *, _QWORD, char *))p_m_monitorManager->ptr_->QueryServiceFromPoint)(
         p_m_monitorManager->ptr_,
         (unsigned __int64)&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBackComponentService,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IBackComponentService,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification> > & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64),
         (char *)&this->m_tabletModePositionerManager.ptr_ + 4);
  v7 = v6;
  if ( v6 < 0 )
  {
    v11 = 116;
    goto LABEL_15;
  }
  p_m_launcher = &this->m_launcher;
  ptr = this->m_launcher.ptr_;
  if ( ptr )
  {
    p_m_launcher->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v6 = serviceProvider->QueryService(
         serviceProvider,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         (void **)&this->m_launcher);
  v7 = v6;
  if ( v6 < 0 )
  {
    v11 = 118;
    goto LABEL_15;
  }
  v6 = ((__int64 (__fastcall *)(IImmersiveLauncher *, _QWORD, Microsoft::WRL::ComPtr<CreationThreadDispatcher> *))p_m_launcher->ptr_->SetForeground)(
         p_m_launcher->ptr_,
         (unsigned __int64)&this->gap50 & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64),
         &this->m_dispatcher);
  v7 = v6;
  if ( v6 < 0 )
  {
    v11 = 119;
    goto LABEL_15;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_activity.m_activityData.m_failure.m_spStrings.m_size);
  v6 = serviceProvider->QueryService(
         serviceProvider,
         (const _GUID *)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         (void **)&this->m_activity.m_activityData.m_failure.m_spStrings.m_size);
  v7 = v6;
  if ( v6 < 0 )
  {
    v11 = 121;
    goto LABEL_15;
  }
  return 0;
}
