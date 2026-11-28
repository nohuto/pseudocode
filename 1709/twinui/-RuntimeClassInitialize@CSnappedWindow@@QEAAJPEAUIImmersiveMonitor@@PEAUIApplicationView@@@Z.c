/*
 * XREFs of ?RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z @ 0x1800E0A04
 * Callers:
 *     ??$MakeAndInitialize@VCSnappedWindow@@V1@AEAPEAUIImmersiveMonitor@@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAVCSnappedWindow@@AEAPEAUIImmersiveMonitor@@AEAPEAUIApplicationView@@@Z @ 0x1800E0024 (--$MakeAndInitialize@VCSnappedWindow@@V1@AEAPEAUIImmersiveMonitor@@AEAPEAUIApplicationView@@@Det.c)
 * Callees:
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180032FB0 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ @ 0x18004BD60 (-GetCurrentPositioner@PositionerPriority@@UEAA-AW4SHELL_POSITIONER_TYPE@@XZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18004DD20 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetExtendedFramePosition@CSnappedWindow@@UEBA?AUCRect@Geometry@@XZ @ 0x1800E0960 (-GetExtendedFramePosition@CSnappedWindow@@UEBA-AUCRect@Geometry@@XZ.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x1800E0C18 (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnappedWindow::RuntimeClassInitialize(
        CSnappedWindow *this,
        IImmersiveMonitor *pMonitor,
        IApplicationView *pAppView)
{
  IApplicationView *ptr; // rcx
  IImmersiveMonitor *v7; // rcx
  IApplicationView_vtbl *v8; // rax
  __int64 (__fastcall *GetCurrentPositioner)(PositionerPriority *); // rax
  int CurrentPositioner; // eax
  bool v11; // di
  HWND WindowForView; // rax
  IApplicationView *v13; // rcx
  bool v14; // di
  HWND v15; // rax
  IApplicationView *v16; // rcx
  bool v17; // di
  HWND v18; // rax
  IImmersiveMonitor_vtbl *v19; // rax
  __int64 (__fastcall *GetWorkArea)(CImmersiveMonitor *, tagRECT *); // rax
  HRESULT WorkArea; // eax
  unsigned int v22; // edi
  Geometry::CRect *(__fastcall *GetExtendedFramePosition)(ISnappedWindow *, Geometry::CRect *); // rax
  IShellPositionerPriority *v24; // rcx
  Microsoft::WRL::ComPtr<IShellPositionerPriority> priority; // [rsp+20h] [rbp-30h] BYREF
  Geometry::CRect rcPosition; // [rsp+28h] [rbp-28h] BYREF
  Geometry::CRect rcWorkArea; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  if ( this->_spAppView.ptr_ != pAppView )
  {
    if ( pAppView )
      pAppView->AddRef(pAppView);
    ptr = this->_spAppView.ptr_;
    this->_spAppView.ptr_ = pAppView;
    if ( ptr )
      ptr->Release(ptr);
  }
  if ( this->_spMonitor.ptr_ != pMonitor )
  {
    if ( pMonitor )
      pMonitor->AddRef(pMonitor);
    v7 = this->_spMonitor.ptr_;
    this->_spMonitor.ptr_ = pMonitor;
    if ( v7 )
      v7->Release(v7);
  }
  v8 = pAppView->__vftable;
  priority.ptr_ = 0LL;
  if ( v8->GetPositionerPriority(pAppView, &priority.ptr_) < 0
    || ((GetCurrentPositioner = (__int64 (__fastcall *)(PositionerPriority *))priority.ptr_->GetCurrentPositioner,
         GetCurrentPositioner != PositionerPriority::GetCurrentPositioner)
      ? (CurrentPositioner = ((__int64 (*)(void))GetCurrentPositioner)())
      : (CurrentPositioner = PositionerPriority::GetCurrentPositioner((PositionerPriority *)priority.ptr_)),
        CurrentPositioner != 5) )
  {
    v11 = 0;
    WindowForView = ApplicationViewHelpers::GetWindowForView(this->_spAppView.ptr_);
    if ( WindowForView )
      v11 = (GetWindowLongPtrW(WindowForView, -16) & 0x40000) != 0;
    v13 = this->_spAppView.ptr_;
    this->_fCanResize = v11;
    v14 = 0;
    v15 = ApplicationViewHelpers::GetWindowForView(v13);
    if ( v15 )
      v14 = (GetWindowLongPtrW(v15, -16) & 0x20000) != 0;
    v16 = this->_spAppView.ptr_;
    this->_fCanMinimize = v14;
    v17 = 0;
    v18 = ApplicationViewHelpers::GetWindowForView(v16);
    if ( v18 )
      v17 = ((unsigned int)GetWindowLongPtrW(v18, -16) >> 16) & 1;
    this->_fCanMaximize = v17;
  }
  v19 = pMonitor->__vftable;
  *(_QWORD *)&rcWorkArea.left = 0LL;
  *(_QWORD *)&rcWorkArea.right = 0LL;
  GetWorkArea = (__int64 (__fastcall *)(CImmersiveMonitor *, tagRECT *))v19->GetWorkArea;
  if ( GetWorkArea == CImmersiveMonitor::GetWorkArea )
    WorkArea = CImmersiveMonitor::GetWorkArea((CImmersiveMonitor *)pMonitor, &rcWorkArea);
  else
    WorkArea = GetWorkArea((CImmersiveMonitor *)pMonitor, &rcWorkArea);
  v22 = WorkArea;
  if ( WorkArea < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4Au,
      "shell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp",
      WorkArea);
  }
  else
  {
    GetExtendedFramePosition = this->GetExtendedFramePosition;
    if ( (char *)GetExtendedFramePosition == (char *)CSnappedWindow::GetExtendedFramePosition )
      CSnappedWindow::GetExtendedFramePosition(this, &rcPosition);
    else
      GetExtendedFramePosition(this, &rcPosition);
    if ( rcPosition.left >= rcPosition.right || rcPosition.top >= rcPosition.bottom )
    {
      v22 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x4Du,
        "shell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp",
        -2147418113);
    }
    else
    {
      this->_snapRegion = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(&rcPosition, pMonitor);
      v22 = 0;
    }
  }
  v24 = priority.ptr_;
  if ( priority.ptr_ )
  {
    priority.ptr_ = 0LL;
    v24->Release(v24);
  }
  return v22;
}
