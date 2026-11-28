/*
 * XREFs of ?SubscribeToServices@ShellPositionerManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18004B9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RecoverPriorities@ShellPositionerManager@@AEAAJXZ @ 0x18004AEF0 (-RecoverPriorities@ShellPositionerManager@@AEAAJXZ.c)
 *     ?RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z @ 0x180074410 (-RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z.c)
 *     ?GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z @ 0x180074560 (-GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellPositionerManager::SubscribeToServices(
        ShellPositionerManager *this,
        IServiceProvider *serviceProvider)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellPositionerFrameworkViewTypeChangedHandler> *v2; // rbx
  HRESULT v5; // ebx
  _TABLETMODESTATE *p_m_tabletMode; // r14
  unsigned int *v7; // r8
  ITabletModeChangeListener *v8; // rdx
  TabletModeController *v9; // rcx
  HRESULT (__fastcall *v10)(TabletModeController *, ITabletModeChangeListener *, unsigned int *); // rax
  int v11; // eax
  TabletModeController *v12; // rcx
  _TABLETMODESTATE *v13; // rdx
  HRESULT (__fastcall *v14)(TabletModeController *, _TABLETMODESTATE *); // rax
  unsigned int v16; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellPositionerFrameworkViewTypeChangedHandler>;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellPositionerFrameworkViewTypeChangedHandler>);
  v5 = serviceProvider->QueryService(
         serviceProvider,
         (const _GUID *)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         (void **)v2);
  if ( v5 < 0 )
  {
    v16 = 169;
LABEL_15:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v16,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      v5);
    return (unsigned int)v5;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->gap88);
  v5 = serviceProvider->QueryService(
         serviceProvider,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         (void **)&this->gap88);
  if ( v5 < 0 )
  {
    v16 = 170;
    goto LABEL_15;
  }
  p_m_tabletMode = &this->m_tabletMode;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_tabletMode);
  v5 = serviceProvider->QueryService(
         serviceProvider,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         (void **)&this->m_tabletMode);
  if ( v5 < 0 )
  {
    v16 = 171;
    goto LABEL_15;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, Microsoft::WRL::ComPtr<IImmersiveMonitorManager> *))(**(_QWORD **)&this->gap88 + 88LL))(
         *(_QWORD *)&this->gap88,
         (unsigned __int64)&this->gap50 & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].m_viewCollection >> 64),
         &this->m_monitorManager);
  if ( v5 < 0 )
  {
    v16 = 173;
    goto LABEL_15;
  }
  v7 = (unsigned int *)&this->m_monitorManager.ptr_ + 1;
  v8 = (ITabletModeChangeListener *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellPositionerManager,IShellPositionerManagerInternal,IApplicationViewChangeListener,ITabletModeChangeListener,IShellPositionerActivationHandler,IShellPositionerFrameworkViewTypeChangedHandler> & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].m_viewCollection >> 64));
  v9 = *(TabletModeController **)p_m_tabletMode;
  v10 = *(HRESULT (__fastcall **)(TabletModeController *, ITabletModeChangeListener *, unsigned int *))(**(_QWORD **)p_m_tabletMode + 72LL);
  if ( v10 == TabletModeController::RegisterForTabletModeChanges )
    v11 = TabletModeController::RegisterForTabletModeChanges(v9, v8, v7);
  else
    v11 = v10(v9, v8, v7);
  v5 = v11;
  if ( v11 < 0 )
  {
    v16 = 174;
    goto LABEL_15;
  }
  v12 = *(TabletModeController **)p_m_tabletMode;
  v13 = (_TABLETMODESTATE *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellPositionerActivationHandler,IShellPositionerFrameworkViewTypeChangedHandler>;
  v14 = *(HRESULT (__fastcall **)(TabletModeController *, _TABLETMODESTATE *))(**(_QWORD **)p_m_tabletMode + 24LL);
  if ( v14 == TabletModeController::GetMode )
    TabletModeController::GetMode(v12, v13);
  else
    v14(v12, v13);
  ShellPositionerManager::RecoverPriorities((ShellPositionerManager *)((char *)this - 24));
  return 0LL;
}
