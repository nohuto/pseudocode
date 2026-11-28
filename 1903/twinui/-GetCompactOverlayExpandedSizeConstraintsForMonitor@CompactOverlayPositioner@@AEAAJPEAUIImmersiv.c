/*
 * XREFs of ?GetCompactOverlayExpandedSizeConstraintsForMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@11@Z @ 0x18019B850
 * Callers:
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x18019A3AC (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 *     ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18019E02C (-ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@W.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CompactOverlayPositioner::GetCompactOverlayExpandedSizeConstraintsForMonitor(
        CompactOverlayPositioner *this,
        IImmersiveMonitor *monitor,
        tagSIZE *minSizeLogical,
        tagSIZE *maxSizeLogical,
        tagSIZE *maxSizePhysical)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  int v10; // ecx
  tagSIZE v11; // [rsp+20h] [rbp-20h]
  Geometry::CRect monitorArea; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]

  *minSizeLogical = 0LL;
  *maxSizeLogical = 0LL;
  monitorArea = 0LL;
  *maxSizePhysical = 0LL;
  v7 = monitor->GetDisplayRect(monitor, &monitorArea);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v10 = monitorArea.right - monitorArea.left;
    *minSizeLogical = (tagSIZE)0x1E0000001ELL;
    *maxSizeLogical = (tagSIZE)0x2BC000002BCLL;
    v11.cx = 4 * v10 / 5;
    v11.cy = 4 * (monitorArea.bottom - monitorArea.top) / 5;
    *maxSizePhysical = v11;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x396u,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v7);
    return v8;
  }
}
