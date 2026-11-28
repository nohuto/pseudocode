/*
 * XREFs of ?StartSwipeHelper@TabletModeViewManager@@AEAAJIUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x180425604
 * Callers:
 *     ?StartDrag@TabletModeViewManager@@UEAAJUtagPOINT@@@Z @ 0x1804255D0 (-StartDrag@TabletModeViewManager@@UEAAJUtagPOINT@@@Z.c)
 *     ?StartExtendedSwipe@TabletModeViewManager@@UEAAJUtagPOINT@@I0@Z @ 0x1804255F0 (-StartExtendedSwipe@TabletModeViewManager@@UEAAJUtagPOINT@@I0@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180009B2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D3BDC (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?DismissAllLightDismiss@TabletModeViewManager@@AEAAJXZ @ 0x180424618 (-DismissAllLightDismiss@TabletModeViewManager@@AEAAJXZ.c)
 *     ?IsLauncherOrSwitcherVisibleOnThisMonitor@TabletModeViewManager@@AEAA_NXZ @ 0x180424A34 (-IsLauncherOrSwitcherVisibleOnThisMonitor@TabletModeViewManager@@AEAA_NXZ.c)
 *     ?ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUtagRECT@@PEAUtagPOINT@@2W4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletModeInputSource@@@Z @ 0x180425128 (-ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEA.c)
 */

__int64 __fastcall TabletModeViewManager::StartSwipeHelper(
        TabletModeViewManager *this,
        unsigned int pointerId,
        tagPOINT ptStart,
        SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE source)
{
  SHOW_WINDOW_ARRANGEMENT_VIEW_MODE mode; // r12d
  SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE v6; // edi
  int Service; // eax
  unsigned int v9; // esi
  unsigned int v10; // edx
  HRESULT v11; // eax
  IUnknown *ptr; // rcx
  IFullScreenPositioner *v13; // rbx
  IApplicationView *v14; // rbx
  IUnknown *v15; // rcx
  int v16; // eax
  unsigned int v17; // edi
  ITabletModePositioner *v18; // rdi
  HRESULT v19; // eax
  HRESULT v20; // edi
  int left; // eax
  int top; // eax
  IAppLayout *v23; // rdi
  HRESULT v24; // eax
  HRESULT v25; // edi
  ITabletModePositioner *v26; // rcx
  ITabletModePositioner *v27; // rcx
  HRESULT v28; // eax
  IFullScreenPositioner *v29; // rcx
  POINT pt; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<IAppLayout> appLayout; // [rsp+58h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<ITabletModePositioner> tabletModePositioner; // [rsp+60h] [rbp-A0h] BYREF
  SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE v34; // [rsp+68h] [rbp-98h]
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum> appLayoutEnum; // [rsp+70h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> targetView; // [rsp+78h] [rbp-88h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> fullScreenView; // [rsp+80h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<IFullScreenPositioner> fullScreenPositioner; // [rsp+88h] [rbp-78h] BYREF
  Microsoft::WRL::ComPtr<ITabletModeController> tabletModeController; // [rsp+90h] [rbp-70h] BYREF
  _TABLETMODESTATE shellMode; // [rsp+98h] [rbp-68h] BYREF
  APP_LAYOUT_ENUM_ITEM aleItem; // [rsp+A0h] [rbp-60h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+E0h] [rbp-20h] BYREF
  void *retaddr; // [rsp+148h] [rbp+48h]

  mode = SWAVM_TABLETMODE;
  v34 = source;
  this->m_ignoreEdgeInput = 0;
  pt = ptStart;
  v6 = source;
  tabletModeController.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&tabletModeController);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
              &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
              (void **)&tabletModeController.ptr_);
  v9 = Service;
  if ( Service < 0 )
  {
    v10 = 629;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
      Service);
    goto LABEL_51;
  }
  Service = tabletModeController.ptr_->GetMode(tabletModeController.ptr_, &shellMode);
  v9 = Service;
  if ( Service < 0 )
  {
    v10 = 632;
    goto LABEL_5;
  }
  v9 = 1;
  if ( shellMode != TABLETMODESTATE_TABLETMODE )
    goto LABEL_51;
  if ( TabletModeViewManager::IsLauncherOrSwitcherVisibleOnThisMonitor(this) )
  {
    this->m_ignoreEdgeInput = 1;
    v9 = 0;
    goto LABEL_51;
  }
  v11 = TabletModeViewManager::DismissAllLightDismiss(this);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x287u, "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v11);
  ptr = this->_spunkSite.ptr_;
  fullScreenView.ptr_ = 0LL;
  fullScreenPositioner.ptr_ = 0LL;
  if ( IUnknown_QueryService(
         ptr,
         &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
         &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
         (void **)&fullScreenPositioner.ptr_) >= 0 )
  {
    v13 = fullScreenPositioner.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&fullScreenView);
    v13->GetFullScreenView(v13, &fullScreenView.ptr_);
  }
  v14 = 0LL;
  targetView.ptr_ = 0LL;
  if ( !fullScreenView.ptr_ )
  {
    v15 = this->_spunkSite.ptr_;
    tabletModePositioner.ptr_ = 0LL;
    v16 = IUnknown_QueryService(
            v15,
            &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
            &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
            (void **)&tabletModePositioner.ptr_);
    v17 = v16;
    if ( v16 >= 0 )
    {
      appLayout.ptr_ = 0LL;
      v18 = tabletModePositioner.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayout);
      v19 = v18->GetAppLayout(v18, &appLayout.ptr_);
      v20 = v19;
      if ( v19 >= 0 )
      {
        appLayout.ptr_->GetLayoutEnv(appLayout.ptr_, &layoutEnv);
        if ( PtInRect(&layoutEnv.rcMonitor, pt) && !PtInRect(&layoutEnv.rcWorkArea, pt) )
        {
          left = layoutEnv.rcWorkArea.left;
          if ( pt.x > layoutEnv.rcWorkArea.left )
            left = pt.x;
          if ( left >= layoutEnv.rcWorkArea.right )
          {
            pt.x = layoutEnv.rcWorkArea.right;
          }
          else if ( pt.x <= layoutEnv.rcWorkArea.left )
          {
            pt.x = layoutEnv.rcWorkArea.left;
          }
          top = layoutEnv.rcWorkArea.top;
          if ( pt.y > layoutEnv.rcWorkArea.top )
            top = pt.y;
          if ( top >= layoutEnv.rcWorkArea.bottom )
          {
            pt.y = layoutEnv.rcWorkArea.bottom;
          }
          else if ( pt.y <= layoutEnv.rcWorkArea.top )
          {
            pt.y = layoutEnv.rcWorkArea.top;
          }
        }
        appLayoutEnum.ptr_ = 0LL;
        v23 = appLayout.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appLayoutEnum);
        v24 = v23->GetItemEnum(v23, &appLayoutEnum.ptr_);
        v25 = v24;
        if ( v24 >= 0 )
        {
          while ( appLayoutEnum.ptr_->GetNextItem(appLayoutEnum.ptr_, ALIT_APP, &aleItem) >= 0 )
          {
            if ( PtInRect(&aleItem.rcWindow, pt) )
            {
              Microsoft::WRL::ComPtr<IApplicationView>::operator=(&targetView, (IAppLayoutItem *)aleItem.pView);
              v14 = targetView.ptr_;
              break;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appLayoutEnum);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayout);
          v27 = tabletModePositioner.ptr_;
          if ( tabletModePositioner.ptr_ )
          {
            tabletModePositioner.ptr_ = 0LL;
            v27->Release(v27);
          }
          v6 = v34;
          goto LABEL_44;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x2B2u,
          "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
          v24);
        v9 = v25;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appLayoutEnum);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x2A3u,
          "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
          v19);
        v9 = v20;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayout);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x2A0u,
        "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
        v16);
      v9 = v17;
    }
    v26 = tabletModePositioner.ptr_;
    if ( tabletModePositioner.ptr_ )
    {
      tabletModePositioner.ptr_ = 0LL;
      v26->Release(v26);
    }
    goto LABEL_48;
  }
  mode = SWAVM_FULLSCREENMODE;
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(
    (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&targetView,
    (const Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&fullScreenView);
  v14 = targetView.ptr_;
LABEL_44:
  if ( v14 )
  {
    v28 = TabletModeViewManager::ShowWindowArrangementView(this, v14, 0LL, 0LL, &pt, 0LL, mode, v6, 0LL);
    v9 = v28;
    if ( v28 >= 0 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))this->m_inputHandler.ptr_->PointerDown)(
        this->m_inputHandler.ptr_,
        pointerId,
        pt);
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x2C2u,
        "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
        v28);
    }
  }
LABEL_48:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&targetView);
  v29 = fullScreenPositioner.ptr_;
  if ( fullScreenPositioner.ptr_ )
  {
    fullScreenPositioner.ptr_ = 0LL;
    v29->Release(v29);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&fullScreenView);
LABEL_51:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&tabletModeController);
  return v9;
}
