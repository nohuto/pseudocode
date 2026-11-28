/*
 * XREFs of ?RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z @ 0x18009A938
 * Callers:
 *     ?s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x18009A7E8 (-s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18006116C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18007B018 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x18009AB14 (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnappedWindow::RuntimeClassInitialize(
        CSnappedWindow *this,
        IImmersiveMonitor *pMonitor,
        IApplicationView *pAppView)
{
  IApplicationView *ptr; // rcx
  IApplicationView_vtbl *v7; // rax
  bool v8; // di
  HWND WindowForView; // rax
  IApplicationView *v10; // rcx
  bool v11; // di
  HWND v12; // rax
  IApplicationView *v13; // rcx
  bool v14; // di
  HWND v15; // rax
  IImmersiveMonitor_vtbl *v16; // rax
  int v17; // eax
  unsigned int v18; // edi
  IShellPositionerPriority *v19; // rcx
  HRESULT v21; // r9d
  unsigned int v22; // edx
  Microsoft::WRL::ComPtr<IShellPositionerPriority> priority; // [rsp+20h] [rbp-30h] BYREF
  Geometry::CRect rcPosition; // [rsp+28h] [rbp-28h] BYREF
  Geometry::CRect rcWorkArea; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  ptr = this->_spAppView.ptr_;
  if ( ptr != pAppView )
  {
    if ( pAppView )
    {
      pAppView->AddRef(pAppView);
      ptr = this->_spAppView.ptr_;
    }
    this->_spAppView.ptr_ = pAppView;
    if ( ptr )
      ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=(&this->_spMonitor, pMonitor);
  v7 = pAppView->__vftable;
  priority.ptr_ = 0LL;
  if ( v7->GetPositionerPriority(pAppView, &priority.ptr_) < 0
    || priority.ptr_->GetCurrentPositioner(priority.ptr_) != SPT_COMPACTOVERLAY )
  {
    v8 = 0;
    WindowForView = ApplicationViewHelpers::GetWindowForView(this->_spAppView.ptr_);
    if ( WindowForView )
      v8 = (GetWindowLongPtrW(WindowForView, -16) & 0x40000) != 0;
    v10 = this->_spAppView.ptr_;
    this->_fCanResize = v8;
    v11 = 0;
    v12 = ApplicationViewHelpers::GetWindowForView(v10);
    if ( v12 )
      v11 = (GetWindowLongPtrW(v12, -16) & 0x20000) != 0;
    v13 = this->_spAppView.ptr_;
    this->_fCanMinimize = v11;
    v14 = 0;
    v15 = ApplicationViewHelpers::GetWindowForView(v13);
    if ( v15 )
      v14 = ((unsigned int)GetWindowLongPtrW(v15, -16) >> 16) & 1;
    this->_fCanMaximize = v14;
  }
  v16 = pMonitor->__vftable;
  *(_QWORD *)&rcWorkArea.left = 0LL;
  *(_QWORD *)&rcWorkArea.right = 0LL;
  v17 = v16->GetWorkArea(pMonitor, &rcWorkArea);
  v18 = v17;
  if ( v17 < 0 )
  {
    v21 = v17;
    v22 = 74;
  }
  else
  {
    this->GetExtendedFramePosition(this, &rcPosition);
    if ( rcPosition.left < rcPosition.right && rcPosition.top < rcPosition.bottom )
    {
      this->_snapRegion = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(&rcPosition, pMonitor);
      v18 = 0;
      goto LABEL_19;
    }
    v18 = -2147418113;
    v22 = 77;
    v21 = -2147418113;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v22, "shell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp", v21);
LABEL_19:
  v19 = priority.ptr_;
  if ( priority.ptr_ )
  {
    priority.ptr_ = 0LL;
    v19->Release(v19);
  }
  return v18;
}
