/*
 * XREFs of ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18012C3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800206DC (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$ResizeCompactOverlayModeView@AEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@OverlayModeTelemetry@@SAXAEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@Z @ 0x18012867C (--$ResizeCompactOverlayModeView@AEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@OverlayModeTelemetr.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x1801293B8 (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 *     ?GetNonClientArea@CompactOverlayPositioner@@AEAA?AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z @ 0x18012A940 (-GetNonClientArea@CompactOverlayPositioner@@AEAA-AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z.c)
 *     ?GetRectFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagRECT@@@Z @ 0x18012AC44 (-GetRectFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagRECT@@@Z.c)
 *     ?GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z @ 0x18012AD84 (-GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z.c)
 *     ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@@Z @ 0x18012C264 (-ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::ResizeView(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        struct tagSIZE a3,
        struct tagSIZE a4)
{
  LONG cx; // ebx
  LONG cy; // r15d
  int SizeFromView; // eax
  unsigned int v10; // r14d
  int RectFromView; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  struct IApplicationView *v15; // rdx
  struct tagSIZE *WindowForView; // rax
  CompactOverlayPositioner *v17; // rcx
  LONG v18; // r14d
  LONG v19; // r15d
  CompactOverlayPositioner *v20; // rcx
  int nNumerator; // [rsp+30h] [rbp-39h] BYREF
  struct IImmersiveMonitor *v22; // [rsp+38h] [rbp-31h] BYREF
  int nNumber[2]; // [rsp+40h] [rbp-29h] BYREF
  struct tagSIZE v24; // [rsp+48h] [rbp-21h] BYREF
  HWND__ v25; // [rsp+50h] [rbp-19h] BYREF
  int v26; // [rsp+54h] [rbp-15h]
  struct tagSIZE v27; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v28[8]; // [rsp+60h] [rbp-9h] BYREF
  struct IApplicationView *v29[2]; // [rsp+68h] [rbp-1h] BYREF
  struct tagRECT v30; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v29[1] = (struct IApplicationView *)-2LL;
  cx = a3.cx;
  v29[0] = a2;
  cy = a3.cy;
  SizeFromView = CompactOverlayPositioner::GetSizeFromView(this, a2, &v24);
  v10 = SizeFromView;
  if ( SizeFromView < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      523LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)SizeFromView);
    return v10;
  }
  if ( v24.cx != cx || v24.cy != cy )
  {
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
    RectFromView = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 80LL))(
                     a2,
                     &v22);
    v13 = RectFromView;
    if ( RectFromView < 0 )
    {
      v14 = 530LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)RectFromView);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
      return v13;
    }
    *(struct tagSIZE *)nNumber = a4;
    RectFromView = CompactOverlayPositioner::ResizeToMonitorConstraints(
                     (CompactOverlayPositioner *)((char *)this - 88),
                     v22,
                     (struct tagSIZE *)nNumber);
    v13 = RectFromView;
    if ( RectFromView < 0 )
    {
      v14 = 533LL;
      goto LABEL_15;
    }
    RectFromView = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *, _BYTE *))(*(_QWORD *)v22 + 112LL))(
                     v22,
                     &nNumerator,
                     v28);
    v13 = RectFromView;
    if ( RectFromView < 0 )
    {
      v14 = 537LL;
      goto LABEL_15;
    }
    WindowForView = (struct tagSIZE *)ApplicationViewHelpers::GetWindowForView(
                                        (int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
                                        v15);
    CompactOverlayPositioner::GetNonClientArea(v17, &v25, WindowForView, nNumber, nNumerator);
    v18 = MulDiv(nNumber[0], nNumerator, 96) + v25.unused;
    v27.cx = v18;
    v19 = MulDiv(nNumber[1], nNumerator, 96) + v26;
    v27.cy = v19;
    RectFromView = CompactOverlayPositioner::GetRectFromView(v20, a2, &v30);
    v13 = RectFromView;
    if ( RectFromView < 0 )
    {
      v14 = 545LL;
      goto LABEL_15;
    }
    v30.bottom = v19 + v30.top;
    v30.right = v18 + v30.left;
    RectFromView = CompactOverlayPositioner::ApplyStyleToView((__int64)this - 88, (__int64)v22, (__int64)a2, 4, &v30);
    v13 = RectFromView;
    if ( RectFromView < 0 )
    {
      v14 = 551LL;
      goto LABEL_15;
    }
    OverlayModeTelemetry::ResizeCompactOverlayModeView<IApplicationView * &,tagSIZE &,tagSIZE const &>(v29, &v24, &v27);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
  }
  return 0LL;
}
