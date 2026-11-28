/*
 * XREFs of ?ShowView@WindowArrangementView@@AEAAJPEAUtagRECT@@AEBUtagPOINT@@0@Z @ 0x18042FFE0
 * Callers:
 *     ?Show@WindowArrangementView@@UEAAJPEAUtagRECT@@AEBUtagPOINT@@0@Z @ 0x18042FCD0 (-Show@WindowArrangementView@@UEAAJPEAUtagRECT@@AEBUtagPOINT@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@PEA_N@Z @ 0x180228814 (-IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@P.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_382fa76d9980bbd2846dd440d3c3bc97__&___ptr64_ @ 0x18042CE08 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_382fa76d9980bbd2846dd440d3c3bc97__-__.c)
 *     ?EnablePlaceModeDropFeedback@WindowArrangementView@@AEAAJW4EnablePlaceModeDropFeedbackMode@1@PEBUPlaceModeFeedbackTarget@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18042DC8C (-EnablePlaceModeDropFeedback@WindowArrangementView@@AEAAJW4EnablePlaceModeDropFeedbackMode@1@PEB.c)
 *     ?GetPlaceModePoint@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0PEAUtagPOINT@@@Z @ 0x18042E17C (-GetPlaceModePoint@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0PE.c)
 *     ?GetPrimaryMonitor@WindowArrangementView@@AEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18042E3D8 (-GetPrimaryMonitor@WindowArrangementView@@AEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?InitDragVisual@WindowArrangementView@@AEAAJPEAUIUnknown@@PEAUtagRECT@@AEBUtagPOINT@@1@Z @ 0x18042E778 (-InitDragVisual@WindowArrangementView@@AEAAJPEAUIUnknown@@PEAUtagRECT@@AEBUtagPOINT@@1@Z.c)
 *     ?ShowPlaceModeFeedback@WindowArrangementView@@UEAAJW4PlaceModeFeedbackType@@PEAUtagPOINT@@_N@Z @ 0x18042FE50 (-ShowPlaceModeFeedback@WindowArrangementView@@UEAAJW4PlaceModeFeedbackType@@PEAUtagPOINT@@_N@Z.c)
 *     ?UpdateView@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@W4UpdateViewFlags@@@Z @ 0x1804314F8 (-UpdateView@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@W4UpdateViewFlags@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180463910 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall WindowArrangementView::ShowView(
        WindowArrangementView *this,
        tagRECT *dragVisualScreenRect,
        Geometry::CPoint *initialPoint,
        tagRECT *sourceArea)
{
  bool v4; // zf
  HRESULT PlaceModePoint; // eax
  unsigned int LastError; // edi
  HRESULT inited; // eax
  unsigned int v12; // edx
  int Service; // eax
  IUnknown *ptr; // rcx
  HRESULT IsLauncherVisibleOnMonitor; // eax
  HRESULT v16; // eax
  unsigned int v17; // edx
  Windows::Internal::TaskApartment v18; // ecx
  IUnknown **v19; // r8
  SHOW_WINDOW_ARRANGEMENT_VIEW_MODE m_mode; // eax
  HWND v21; // rax
  const char *v22; // r9
  HRESULT v24; // eax
  Microsoft::WRL::ComPtr<IImmersiveMonitor> primaryMonitor; // [rsp+30h] [rbp-30h] BYREF
  Geometry::CPoint dragVisualPoint; // [rsp+38h] [rbp-28h] BYREF
  WindowArrangementView::ShowView::__l58::<lambda_382fa76d9980bbd2846dd440d3c3bc97> unlockDropFeedbackUpdates; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<WindowArrangementView> refHolder; // [rsp+48h] [rbp-18h] BYREF
  Geometry::CPoint point; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]
  bool launcherVisibleOnThisMonitor; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager> deviceManager; // [rsp+A0h] [rbp+40h] BYREF

  v4 = this->m_mode == SWAVM_PLACEMODE;
  dragVisualPoint = *initialPoint;
  if ( !v4
    || (PlaceModePoint = WindowArrangementView::GetPlaceModePoint(
                           this,
                           DesktopStyleAppArrangement|0x4,
                           Invalid,
                           &dragVisualPoint),
        LastError = PlaceModePoint,
        PlaceModePoint >= 0) )
  {
    primaryMonitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&primaryMonitor);
    inited = WindowArrangementView::GetPrimaryMonitor(this, &primaryMonitor.ptr_);
    LastError = inited;
    if ( inited < 0 )
    {
      v12 = 1140;
LABEL_33:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v12,
        "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        inited);
      goto LABEL_25;
    }
    inited = WindowArrangementView::InitDragVisual(
               this,
               primaryMonitor.ptr_,
               dragVisualScreenRect,
               &dragVisualPoint,
               sourceArea);
    LastError = inited;
    if ( inited < 0 )
    {
      v12 = 1141;
      goto LABEL_33;
    }
    if ( this->m_mode == SWAVM_PLACEMODE )
    {
      deviceManager.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&deviceManager);
      Service = IUnknown_QueryService(
                  this->_spunkSite.ptr_,
                  (const GUID *const)&SID_SwitchThumbnailDeviceManager,
                  &GUID_00af9226_143e_415f_88ef_d9126949e967,
                  (void **)&deviceManager.ptr_);
      LastError = Service;
      if ( Service < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x47Au,
          "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          Service);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&deviceManager);
LABEL_25:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&primaryMonitor);
        return LastError;
      }
      this->m_dragVisual.ptr_->ShowPlaceModeEntryAnimation(this->m_dragVisual.ptr_);
      ptr = this->_spunkSite.ptr_;
      launcherVisibleOnThisMonitor = 0;
      IsLauncherVisibleOnMonitor = ImmersiveMultimonHelpers::IsLauncherVisibleOnMonitor(
                                     ptr,
                                     0LL,
                                     &launcherVisibleOnThisMonitor);
      if ( IsLauncherVisibleOnMonitor >= 0 )
      {
        if ( launcherVisibleOnThisMonitor )
          WindowArrangementView::EnablePlaceModeDropFeedback(this, SuppressPotential, 0LL, 0LL);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x47Fu,
          "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          IsLauncherVisibleOnMonitor);
      }
      v16 = deviceManager.ptr_->WaitForCommitCompletion(deviceManager.ptr_);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x486u,
          "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          v16);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&deviceManager);
    }
    this->m_dragVisual.ptr_->Show(this->m_dragVisual.ptr_);
    inited = this->m_dropFeedback.ptr_->Show(this->m_dropFeedback.ptr_);
    LastError = inited;
    if ( inited < 0 )
    {
      v12 = 1163;
      goto LABEL_33;
    }
    m_mode = this->m_mode;
    if ( m_mode == SWAVM_PLACEMODE )
    {
      v21 = this->m_dragVisual.ptr_->GetWindow(this->m_dragVisual.ptr_);
      if ( !SetForegroundWindow(v21) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      0x490u,
                      "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
                      v22);
        goto LABEL_25;
      }
      WindowArrangementView::ShowPlaceModeFeedback(
        (WindowArrangementView *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDragVisualHost,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >,
        0,
        0LL,
        0);
    }
    else if ( m_mode == SWAVM_DRAGVISUALHANDOFF )
    {
      this->m_lockDropFeedbackUpdates = 1;
      refHolder.ptr_ = this;
      _InterlockedIncrement(&this->refcount_);
      unlockDropFeedbackUpdates.refHolder.ptr_ = this;
      _InterlockedIncrement(&this->refcount_);
      v24 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_382fa76d9980bbd2846dd440d3c3bc97______ptr64_(
              v18,
              v17,
              v19,
              &unlockDropFeedbackUpdates);
      LastError = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x4A6u,
          "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          v24);
        Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((Microsoft::WRL::ComPtr<CPrivacyUIController> *)&unlockDropFeedbackUpdates);
        Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((Microsoft::WRL::ComPtr<CPrivacyUIController> *)&refHolder);
        goto LABEL_25;
      }
      this->m_dragVisual.ptr_->BringToFront(this->m_dragVisual.ptr_);
      this->m_dragVisual.ptr_->SetMode(this->m_dragVisual.ptr_, Launcher);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((Microsoft::WRL::ComPtr<CPrivacyUIController> *)&unlockDropFeedbackUpdates);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((Microsoft::WRL::ComPtr<CPrivacyUIController> *)&refHolder);
    }
    else
    {
      this->m_dragVisual.ptr_->BringToFront(this->m_dragVisual.ptr_);
      point = *initialPoint;
      inited = WindowArrangementView::UpdateView(this, &point, None);
      LastError = inited;
      if ( inited < 0 )
      {
        v12 = 1198;
        goto LABEL_33;
      }
    }
    LastError = 0;
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x46Fu,
    "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
    PlaceModePoint);
  return LastError;
}
