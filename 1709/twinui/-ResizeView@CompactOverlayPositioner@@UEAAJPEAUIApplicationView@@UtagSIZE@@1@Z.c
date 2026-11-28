/*
 * XREFs of ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x1801E6D10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18004DD20 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$ResizeCompactOverlayModeView@AEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@OverlayModeTelemetry@@SAXAEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@Z @ 0x1801E3BDC (--$ResizeCompactOverlayModeView@AEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@OverlayModeTelemetr.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x1801E4270 (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 *     ?GetNonClientArea@CompactOverlayPositioner@@AEAA?AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z @ 0x1801E56D0 (-GetNonClientArea@CompactOverlayPositioner@@AEAA-AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z.c)
 *     ?GetRectFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagRECT@@@Z @ 0x1801E59E0 (-GetRectFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagRECT@@@Z.c)
 *     ?GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z @ 0x1801E5B14 (-GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z.c)
 *     ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@@Z @ 0x1801E6BB8 (-ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@@.c)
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
  HRESULT RectFromView; // eax
  unsigned int v12; // ebx
  unsigned int v13; // edx
  CompactOverlayPositioner *v14; // rdi
  tagSIZE *WindowForView; // rax
  CompactOverlayPositioner *v16; // rcx
  int v17; // r14d
  int v18; // r15d
  CompactOverlayPositioner *v19; // rcx
  unsigned int dpi; // [rsp+30h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+38h] [rbp-31h] BYREF
  tagSIZE constrainedClientSize; // [rsp+40h] [rbp-29h] BYREF
  tagSIZE targetViewSize; // [rsp+48h] [rbp-21h] BYREF
  tagSIZE currentViewSize; // [rsp+50h] [rbp-19h] BYREF
  tagSIZE nonClientSize; // [rsp+58h] [rbp-11h] BYREF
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
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x209u,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      SizeFromView);
    return v9;
  }
  if ( currentViewSize.cx != cx || currentViewSize.cy != targetViewSize.cy )
  {
    monitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    RectFromView = view->GetMonitor(view, (IImmersiveMonitor **)&monitor);
    v12 = RectFromView;
    if ( RectFromView < 0 )
    {
      v13 = 528;
LABEL_15:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v13,
        "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        RectFromView);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
      return v12;
    }
    constrainedClientSize = clientSize;
    v14 = (CompactOverlayPositioner *)((char *)this - 88);
    RectFromView = CompactOverlayPositioner::ResizeToMonitorConstraints(
                     (CompactOverlayPositioner *)((char *)this - 88),
                     monitor.ptr_,
                     &constrainedClientSize);
    v12 = RectFromView;
    if ( RectFromView < 0 )
    {
      v13 = 531;
      goto LABEL_15;
    }
    RectFromView = monitor.ptr_->GetEffectiveDpi(monitor.ptr_, &dpi, &dpiY);
    v12 = RectFromView;
    if ( RectFromView < 0 )
    {
      v13 = 535;
      goto LABEL_15;
    }
    WindowForView = (tagSIZE *)ApplicationViewHelpers::GetWindowForView(view);
    CompactOverlayPositioner::GetNonClientArea(
      v16,
      (HWND__ *)&nonClientSize,
      WindowForView,
      (int *)&constrainedClientSize,
      dpi);
    v17 = nonClientSize.cx + MulDiv(constrainedClientSize.cx, dpi, 96);
    targetViewSize.cx = v17;
    v18 = nonClientSize.cy + MulDiv(constrainedClientSize.cy, dpi, 96);
    targetViewSize.cy = v18;
    RectFromView = CompactOverlayPositioner::GetRectFromView(v19, view, &targetViewArea);
    v12 = RectFromView;
    if ( RectFromView < 0 )
    {
      v13 = 543;
      goto LABEL_15;
    }
    targetViewArea.bottom = v18 + targetViewArea.top;
    targetViewArea.right = v17 + targetViewArea.left;
    RectFromView = CompactOverlayPositioner::ApplyStyleToView(
                     v14,
                     monitor.ptr_,
                     view,
                     (ViewStyleFlags)4,
                     &targetViewArea);
    v12 = RectFromView;
    if ( RectFromView < 0 )
    {
      v13 = 549;
      goto LABEL_15;
    }
    OverlayModeTelemetry::ResizeCompactOverlayModeView<IApplicationView * &,tagSIZE &,tagSIZE const &>(
      v27,
      &currentViewSize,
      &targetViewSize);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  }
  return 0LL;
}
