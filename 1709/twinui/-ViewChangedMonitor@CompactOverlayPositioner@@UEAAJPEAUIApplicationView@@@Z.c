/*
 * XREFs of ?ViewChangedMonitor@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x1801E71B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x1801E4270 (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::ViewChangedMonitor(CompactOverlayPositioner *this, IApplicationView *view)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+58h] [rbp+10h] BYREF

  monitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  v4 = view->GetMonitor(view, (IImmersiveMonitor **)&monitor);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = CompactOverlayPositioner::ApplyStyleToView(
           (CompactOverlayPositioner *)((char *)this - 88),
           monitor.ptr_,
           view,
           (ViewStyleFlags)4,
           0LL);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 379;
  }
  else
  {
    v6 = 376;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    v4);
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  return v5;
}
