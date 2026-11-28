/*
 * XREFs of ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18017B5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18003346C (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$ResizeCompactOverlayModeView@AEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@OverlayModeTelemetry@@SAXAEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@Z @ 0x180176E24 (--$ResizeCompactOverlayModeView@AEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@OverlayModeTelemetr.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x18017790C (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 *     ?GetNonClientArea@CompactOverlayPositioner@@AEAA?AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z @ 0x1801792F4 (-GetNonClientArea@CompactOverlayPositioner@@AEAA-AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z.c)
 *     ?GetRectFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagRECT@@@Z @ 0x180179634 (-GetRectFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagRECT@@@Z.c)
 *     ?GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z @ 0x180179770 (-GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z.c)
 *     ?GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x180179808 (-GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlay.c)
 *     ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18017B43C (-ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@W.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::ResizeView(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        struct tagSIZE a3,
        struct tagSIZE a4)
{
  LONG cx; // ebx
  int SizeFromView; // eax
  unsigned int v9; // r14d
  int ViewSizeConstraints; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  char *v14; // r14
  struct IApplicationView *v15; // rdx
  struct tagSIZE *WindowForView; // rax
  CompactOverlayPositioner *v17; // rcx
  LONG v18; // edi
  LONG v19; // r15d
  CompactOverlayPositioner *v20; // rcx
  int nNumerator; // [rsp+30h] [rbp-39h] BYREF
  struct IImmersiveMonitor *v22; // [rsp+38h] [rbp-31h] BYREF
  HWND__ v23; // [rsp+40h] [rbp-29h] BYREF
  int v24; // [rsp+44h] [rbp-25h]
  int nNumber[2]; // [rsp+48h] [rbp-21h] BYREF
  struct tagSIZE v26; // [rsp+50h] [rbp-19h] BYREF
  struct tagSIZE v27; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v28[8]; // [rsp+60h] [rbp-9h] BYREF
  struct IApplicationView *v29[2]; // [rsp+68h] [rbp-1h] BYREF
  struct tagRECT v30; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v29[1] = (struct IApplicationView *)-2LL;
  cx = a3.cx;
  v29[0] = a2;
  v26 = a3;
  SizeFromView = CompactOverlayPositioner::GetSizeFromView(this, a2, &v27);
  v9 = SizeFromView;
  if ( SizeFromView < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25D,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)SizeFromView);
    return v9;
  }
  if ( v27 != __PAIR64__(v26.cy, cx) )
  {
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
    ViewSizeConstraints = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 80LL))(
                            a2,
                            &v22);
    v12 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v13 = 612LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)ViewSizeConstraints);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
      return v12;
    }
    v14 = (char *)this - 88;
    ViewSizeConstraints = CompactOverlayPositioner::GetViewSizeConstraints(
                            (CompactOverlayPositioner *)((char *)this - 88),
                            (struct IUnknown *)a2,
                            (enum ViewModePreferencesHelpers::CompactOverlaySizeConstraints *)&v23);
    v12 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v13 = 615LL;
      goto LABEL_16;
    }
    *(struct tagSIZE *)nNumber = a4;
    ViewSizeConstraints = CompactOverlayPositioner::ResizeToMonitorConstraints(
                            (CompactOverlayPositioner *)((char *)this - 88),
                            v22,
                            nNumber,
                            v23.unused);
    v12 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v13 = 617LL;
      goto LABEL_16;
    }
    ViewSizeConstraints = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *, _BYTE *))(*(_QWORD *)v22 + 112LL))(
                            v22,
                            &nNumerator,
                            v28);
    v12 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v13 = 621LL;
      goto LABEL_16;
    }
    WindowForView = (struct tagSIZE *)ApplicationViewHelpers::GetWindowForView(
                                        (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
                                        v15);
    CompactOverlayPositioner::GetNonClientArea(v17, &v23, WindowForView, nNumber, nNumerator);
    v18 = MulDiv(nNumber[0], nNumerator, 96) + v23.unused;
    v26.cx = v18;
    v19 = MulDiv(nNumber[1], nNumerator, 96) + v24;
    v26.cy = v19;
    ViewSizeConstraints = CompactOverlayPositioner::GetRectFromView(v20, a2, &v30);
    v12 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v13 = 629LL;
      goto LABEL_16;
    }
    v30.bottom = v19 + v30.top;
    v30.right = v18 + v30.left;
    ViewSizeConstraints = CompactOverlayPositioner::ApplyStyleToView((__int64)v14, v22, a2, 4, &v30.left);
    v12 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v13 = 635LL;
      goto LABEL_16;
    }
    OverlayModeTelemetry::ResizeCompactOverlayModeView<IApplicationView * &,tagSIZE &,tagSIZE const &>(v29, &v27, &v26);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
  }
  return 0LL;
}
