/*
 * XREFs of ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEAUtagRECT@@PEA_N@Z @ 0x180422844
 * Callers:
 *     ?ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18041BF60 (-ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknow.c)
 *     ?ControlGainedForActivation@TabletModePositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18041C480 (-ControlGainedForActivation@TabletModePositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_.c)
 *     ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_NPEA_N@Z @ 0x18041CFB8 (-ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_NPEA_N@Z.c)
 *     ?InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18041E590 (-InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z @ 0x180423AC0 (-ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@Tab.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180028768 (-IsPPIEdition@@YA_NXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@PEA_N@Z @ 0x180228814 (-IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@P.c)
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x18041B1FC (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?InitLayoutOperationHelper@TabletModePositioner@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18041E18C (-InitLayoutOperationHelper@TabletModePositioner@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?IsPlaceModeEnabled@@YA_NXZ @ 0x1804770B8 (-IsPlaceModeEnabled@@YA_NXZ.c)
 *     ?GetViewLayoutBehaviorFlags@@YAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z @ 0x1804AEA78 (-GetViewLayoutBehaviorFlags@@YAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z.c)
 */

__int64 __fastcall TabletModePositioner::SwitchToAppHelper(
        TabletModePositioner *this,
        IApplicationView *view,
        SWITCH_TO_APP_FLAGS flags,
        tagRECT *sourceArea,
        IUnknown *invokedPlaceMode)
{
  IUnknown *v5; // r14
  HRESULT ViewLayoutBehaviorFlags; // eax
  unsigned int v11; // ebx
  bool v13; // bl
  int Service; // eax
  unsigned int v15; // edx
  ITransitionCoordinator *ptr; // rcx
  IUnknown *v17; // rcx
  HRESULT IsLauncherVisibleOnMonitor; // eax
  HRESULT v19; // eax
  unsigned int v20; // edx
  HRESULT inited; // eax
  unsigned int v22; // edx
  int isCoordinationInProgress; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IAppSwitchOperation> layoutOp; // [rsp+38h] [rbp-8h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]

  v5 = invokedPlaceMode;
  if ( invokedPlaceMode )
    LOBYTE(invokedPlaceMode->__vftable) = 0;
  ViewLayoutBehaviorFlags = GetViewLayoutBehaviorFlags(view, (APP_LAYOUT_ITEM_BEHAVIOR_FLAGS *)&invokedPlaceMode);
  v11 = ViewLayoutBehaviorFlags;
  if ( ViewLayoutBehaviorFlags < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x93Bu,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      ViewLayoutBehaviorFlags);
    return v11;
  }
  v13 = this->m_appLayout.ptr_->GetItemCountWithFlags(this->m_appLayout.ptr_, ALIBF_DOCKED) == 1
     && ((unsigned __int8)invokedPlaceMode & 2) != 0;
  if ( (flags & 4) != 0
    || !IsPlaceModeEnabled()
    || this->m_appLayout.ptr_->GetItemCountOfType(this->m_appLayout.ptr_, ALIT_APP) <= 1
    || v13 )
  {
    if ( IsPPIEdition() )
    {
      invokedPlaceMode = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&invokedPlaceMode);
      inited = TabletModePositioner::InitLayoutOperationHelper(
                 this,
                 &CLSID_PPILayoutOperation,
                 &GUID_5ad5b03b_637b_436d_9dcd_b3ef85f3769a,
                 (void **)&invokedPlaceMode);
      v11 = inited;
      if ( inited >= 0 )
      {
        inited = ((__int64 (__fastcall *)(IUnknown *, IApplicationView *, _QWORD))invokedPlaceMode->__vftable[1].Release)(
                   invokedPlaceMode,
                   view,
                   (unsigned int)flags);
        v11 = inited;
        if ( inited >= 0 )
        {
          inited = TabletModePositioner::ApplyLayoutOperationHelper(this, invokedPlaceMode);
          v11 = inited;
          if ( inited >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&invokedPlaceMode);
            return 0LL;
          }
          v22 = 2408;
        }
        else
        {
          v22 = 2407;
        }
      }
      else
      {
        v22 = 2406;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v22,
        "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        inited);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&invokedPlaceMode);
      return v11;
    }
    ptr = this->m_transitionCoordinator.ptr_;
    isCoordinationInProgress = 0;
    ptr->IsWaitingOnIncomingTransition(ptr, &isCoordinationInProgress);
    v17 = this->_spunkSite.ptr_;
    LOBYTE(invokedPlaceMode) = 0;
    IsLauncherVisibleOnMonitor = ImmersiveMultimonHelpers::IsLauncherVisibleOnMonitor(
                                   v17,
                                   0LL,
                                   (bool *)&invokedPlaceMode);
    if ( IsLauncherVisibleOnMonitor < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xA7Au,
        "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        IsLauncherVisibleOnMonitor);
    if ( (_BYTE)invokedPlaceMode )
    {
      flags |= 0x18u;
    }
    else if ( isCoordinationInProgress )
    {
      flags |= 8u;
    }
    layoutOp.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
    v19 = TabletModePositioner::InitLayoutOperationHelper(
            this,
            &CLSID_AppSwitchOperation,
            &GUID_b3b709e2_bf68_4d75_b725_6b7d34fa01d3,
            (void **)&layoutOp.ptr_);
    v11 = v19;
    if ( v19 >= 0 )
    {
      v19 = layoutOp.ptr_->SwitchToApp(layoutOp.ptr_, view, flags);
      v11 = v19;
      if ( v19 >= 0 )
      {
        v19 = TabletModePositioner::ApplyLayoutOperationHelper(this, layoutOp.ptr_);
        v11 = v19;
        if ( v19 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
          return 0LL;
        }
        v20 = 2399;
      }
      else
      {
        v20 = 2398;
      }
    }
    else
    {
      v20 = 2397;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v20,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
    return v11;
  }
  invokedPlaceMode = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&invokedPlaceMode);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3,
              &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3,
              (void **)&invokedPlaceMode);
  v11 = Service;
  if ( Service < 0 )
  {
    v15 = 2374;
LABEL_18:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      Service);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&invokedPlaceMode);
    return v11;
  }
  Service = ((__int64 (__fastcall *)(IUnknown *, IApplicationView *, IAppLayout *, tagRECT *))invokedPlaceMode->__vftable[2].AddRef)(
              invokedPlaceMode,
              view,
              this->m_appLayout.ptr_,
              sourceArea);
  v11 = Service;
  if ( Service < 0 )
  {
    v15 = 2375;
    goto LABEL_18;
  }
  if ( v5 )
    LOBYTE(v5->__vftable) = 1;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&invokedPlaceMode);
  return 0LL;
}
