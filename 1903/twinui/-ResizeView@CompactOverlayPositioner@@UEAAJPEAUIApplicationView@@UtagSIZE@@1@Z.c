/*
 * XREFs of ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18019E1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18007B018 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$ResizeCompactOverlayModeView@AEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@OverlayModeTelemetry@@SAXAEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@Z @ 0x18019993C (--$ResizeCompactOverlayModeView@AEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@OverlayModeTelemetr.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x18019A3AC (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 *     ?GetNonClientArea@CompactOverlayPositioner@@AEAA?AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z @ 0x18019BD84 (-GetNonClientArea@CompactOverlayPositioner@@AEAA-AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z.c)
 *     ?GetRectFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagRECT@@@Z @ 0x18019C0B4 (-GetRectFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagRECT@@@Z.c)
 *     ?GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z @ 0x18019C200 (-GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z.c)
 *     ?GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18019C394 (-GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlay.c)
 *     ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18019E02C (-ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@W.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::ResizeView(
        CompactOverlayPositioner *this,
        IApplicationView *view,
        tagSIZE windowSize,
        tagSIZE clientSize)
{
  int cx; // ebx
  HRESULT SizeFromView; // eax
  unsigned int v9; // r14d
  HRESULT ViewSizeConstraints; // eax
  unsigned int v12; // ebx
  unsigned int v13; // edx
  CompactOverlayPositioner *v14; // r14
  tagSIZE *WindowForView; // rax
  CompactOverlayPositioner *v16; // rcx
  int v17; // edi
  int v18; // r15d
  CompactOverlayPositioner *v19; // rcx
  unsigned int dpi; // [rsp+30h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+38h] [rbp-31h] BYREF
  ViewModePreferencesHelpers::CompactOverlaySizeConstraints sizeConstraints[2]; // [rsp+40h] [rbp-29h] BYREF
  tagSIZE constrainedClientSize; // [rsp+48h] [rbp-21h] BYREF
  tagSIZE targetViewSize; // [rsp+50h] [rbp-19h] BYREF
  tagSIZE currentViewSize; // [rsp+58h] [rbp-11h] BYREF
  unsigned int dpiY; // [rsp+60h] [rbp-9h] BYREF
  IApplicationView *v27[2]; // [rsp+68h] [rbp-1h] BYREF
  tagRECT targetViewArea; // [rsp+78h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  v27[1] = (IApplicationView *)-2LL;
  cx = windowSize.cx;
  v27[0] = view;
  targetViewSize = windowSize;
  SizeFromView = CompactOverlayPositioner::GetSizeFromView(this, view, &currentViewSize);
  v9 = SizeFromView;
  if ( SizeFromView < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x258u,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      SizeFromView);
    return v9;
  }
  if ( currentViewSize.cx != cx || currentViewSize.cy != targetViewSize.cy )
  {
    monitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    ViewSizeConstraints = view->GetMonitor(view, (IImmersiveMonitor **)&monitor);
    v12 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v13 = 607;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        ViewSizeConstraints);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
      return v12;
    }
    v14 = (CompactOverlayPositioner *)((char *)this - 88);
    ViewSizeConstraints = CompactOverlayPositioner::GetViewSizeConstraints(
                            (CompactOverlayPositioner *)((char *)this - 88),
                            view,
                            sizeConstraints);
    v12 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v13 = 610;
      goto LABEL_17;
    }
    constrainedClientSize = clientSize;
    ViewSizeConstraints = CompactOverlayPositioner::ResizeToMonitorConstraints(
                            (CompactOverlayPositioner *)((char *)this - 88),
                            monitor.ptr_,
                            &constrainedClientSize,
                            sizeConstraints[0]);
    v12 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v13 = 612;
      goto LABEL_17;
    }
    ViewSizeConstraints = monitor.ptr_->GetEffectiveDpi(monitor.ptr_, &dpi, &dpiY);
    v12 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v13 = 616;
      goto LABEL_17;
    }
    WindowForView = (tagSIZE *)ApplicationViewHelpers::GetWindowForView(view);
    CompactOverlayPositioner::GetNonClientArea(
      v16,
      (HWND__ *)sizeConstraints,
      WindowForView,
      (int *)&constrainedClientSize,
      dpi);
    v17 = MulDiv(constrainedClientSize.cx, dpi, 96) + sizeConstraints[0];
    targetViewSize.cx = v17;
    v18 = MulDiv(constrainedClientSize.cy, dpi, 96) + sizeConstraints[1];
    targetViewSize.cy = v18;
    ViewSizeConstraints = CompactOverlayPositioner::GetRectFromView(v19, view, &targetViewArea);
    v12 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v13 = 624;
      goto LABEL_17;
    }
    targetViewArea.bottom = v18 + targetViewArea.top;
    targetViewArea.right = v17 + targetViewArea.left;
    ViewSizeConstraints = CompactOverlayPositioner::ApplyStyleToView(
                            v14,
                            monitor.ptr_,
                            view,
                            UseSetErrorInfo,
                            &targetViewArea);
    v12 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v13 = 630;
      goto LABEL_17;
    }
    OverlayModeTelemetry::ResizeCompactOverlayModeView<IApplicationView * &,tagSIZE &,tagSIZE const &>(
      v27,
      &currentViewSize,
      &targetViewSize);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  }
  return 0LL;
}
