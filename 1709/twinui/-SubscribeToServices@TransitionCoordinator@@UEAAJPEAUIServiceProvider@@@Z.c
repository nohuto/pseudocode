/*
 * XREFs of ?SubscribeToServices@TransitionCoordinator@@UEAAJPEAUIServiceProvider@@@Z @ 0x180084A80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z @ 0x180074410 (-RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z.c)
 *     ?GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z @ 0x180074560 (-GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TransitionCoordinator::SubscribeToServices(
        TransitionCoordinator *this,
        IServiceProvider *serviceProvider)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITimerCallback> *v2; // r14
  HRESULT v5; // ebx
  TabletModeController *v6; // rcx
  __int64 (__fastcall *v7)(TabletModeController *, _TABLETMODESTATE *); // rax
  int Mode; // eax
  unsigned int *v9; // r8
  ITabletModeChangeListener *v10; // rdx
  TabletModeController *v11; // rcx
  __int64 (__fastcall *v12)(TabletModeController *, ITabletModeChangeListener *, unsigned int *); // rax
  int v13; // eax
  __int64 v14; // rcx
  unsigned int v16; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  _TABLETMODESTATE tabletModeState; // [rsp+40h] [rbp+8h] BYREF

  v2 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITimerCallback>;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITimerCallback>);
  v5 = serviceProvider->QueryService(
         serviceProvider,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         (void **)v2);
  if ( v5 < 0 )
  {
    v16 = 149;
  }
  else
  {
    v6 = (TabletModeController *)v2->__vftable;
    v7 = (__int64 (__fastcall *)(TabletModeController *, _TABLETMODESTATE *))*((_QWORD *)v2->QueryInterface + 3);
    if ( v7 == TabletModeController::GetMode )
      Mode = TabletModeController::GetMode(v6, &tabletModeState);
    else
      Mode = v7(v6, &tabletModeState);
    v5 = Mode;
    if ( Mode < 0 )
    {
      v16 = 151;
    }
    else
    {
      v9 = (unsigned int *)&this->m_launcher.ptr_ + 1;
      LOBYTE(this->m_launcher.ptr_) = tabletModeState == TABLETMODESTATE_TABLETMODE;
      v10 = (ITabletModeChangeListener *)((unsigned __int64)&this->_rgPublish._celemCapacity & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].m_transitionCoordinationActivity.m_activityData.m_failure.m_spStrings.m_size >> 64));
      v11 = (TabletModeController *)v2->__vftable;
      v12 = (__int64 (__fastcall *)(TabletModeController *, ITabletModeChangeListener *, unsigned int *))*((_QWORD *)v2->QueryInterface + 9);
      if ( v12 == TabletModeController::RegisterForTabletModeChanges )
        v13 = TabletModeController::RegisterForTabletModeChanges(v11, v10, v9);
      else
        v13 = v12(v11, v10, v9);
      v5 = v13;
      if ( v13 < 0 )
      {
        v16 = 153;
      }
      else
      {
        v14 = *(_QWORD *)&this->gap70;
        if ( v14 )
        {
          *(_QWORD *)&this->gap70 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        v5 = serviceProvider->QueryService(
               serviceProvider,
               (const _GUID *)&SID_ImmersiveLauncher,
               &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
               (void **)&this->gap70);
        if ( v5 < 0 )
        {
          v16 = 155;
        }
        else
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_facadeWindow);
          v5 = serviceProvider->QueryService(
                 serviceProvider,
                 (const _GUID *)&SID_IImmersiveMonitorService,
                 &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                 (void **)&this->m_facadeWindow);
          if ( v5 < 0 )
          {
            v16 = 156;
          }
          else
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_tabletModeController);
            v5 = serviceProvider->QueryService(
                   serviceProvider,
                   (const _GUID *)&SID_SwitchThumbnailDeviceManager,
                   &GUID_00af9226_143e_415f_88ef_d9126949e967,
                   (void **)&this->m_tabletModeController);
            if ( v5 >= 0 )
              return 0LL;
            v16 = 157;
          }
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v16,
    "shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
    v5);
  return (unsigned int)v5;
}
