/*
 * XREFs of ?ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x18019DED0
 * Callers:
 *     ?PresentationChangedForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIInspectable@@@Z @ 0x18019DAE0 (-PresentationChangedForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIInspectabl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x18019A3AC (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 *     ?GetRectFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagRECT@@@Z @ 0x18019C0B4 (-GetRectFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagRECT@@@Z.c)
 *     ?GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z @ 0x18019C200 (-GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::ResizeFrameToPhysicalDimensions(
        CompactOverlayPositioner *this,
        IApplicationView *view,
        tagSIZE frameSizePhysicalPixels)
{
  int cx; // ebx
  HRESULT SizeFromView; // eax
  unsigned int v7; // edi
  int top; // r14d
  HRESULT RectFromView; // eax
  CompactOverlayPositioner *v11; // rcx
  unsigned int v12; // edx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h]
  tagRECT targetViewArea; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]

  v14 = -2LL;
  cx = frameSizePhysicalPixels.cx;
  *(tagSIZE *)&targetViewArea.left = frameSizePhysicalPixels;
  SizeFromView = CompactOverlayPositioner::GetSizeFromView(this, view, (tagSIZE *)&monitor);
  v7 = SizeFromView;
  if ( SizeFromView < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x5EAu,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      SizeFromView);
    return v7;
  }
  top = targetViewArea.top;
  if ( monitor.ptr_ != (IImmersiveMonitor *)__PAIR64__(targetViewArea.top, cx) )
  {
    monitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    RectFromView = view->GetMonitor(view, (IImmersiveMonitor **)&monitor);
    v7 = RectFromView;
    if ( RectFromView < 0 )
    {
      v12 = 1519;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        RectFromView);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
      return v7;
    }
    RectFromView = CompactOverlayPositioner::GetRectFromView(v11, view, &targetViewArea);
    v7 = RectFromView;
    if ( RectFromView < 0 )
    {
      v12 = 1523;
      goto LABEL_11;
    }
    targetViewArea.bottom = top + targetViewArea.top;
    targetViewArea.right = cx + targetViewArea.left;
    RectFromView = CompactOverlayPositioner::ApplyStyleToView(
                     this,
                     monitor.ptr_,
                     view,
                     UseSetErrorInfo,
                     &targetViewArea);
    v7 = RectFromView;
    if ( RectFromView < 0 )
    {
      v12 = 1529;
      goto LABEL_11;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  }
  return 0LL;
}
