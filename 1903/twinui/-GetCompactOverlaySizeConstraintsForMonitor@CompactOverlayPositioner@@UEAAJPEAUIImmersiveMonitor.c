/*
 * XREFs of ?GetCompactOverlaySizeConstraintsForMonitor@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@11@Z @ 0x18019B950
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CompactOverlayPositioner::GetCompactOverlaySizeConstraintsForMonitor(
        CompactOverlayPositioner *this,
        IImmersiveMonitor *monitor,
        tagSIZE *minSizeLogical,
        tagSIZE *maxSizeLogical,
        tagSIZE *maxSizePhysical)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  tagSIZE v10; // [rsp+20h] [rbp-20h]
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
    *minSizeLogical = (tagSIZE)0x9600000096LL;
    *maxSizeLogical = (tagSIZE)0x1F4000001F4LL;
    v10.cx = (monitorArea.right - monitorArea.left) / 2;
    v10.cy = (monitorArea.bottom - monitorArea.top) / 2;
    *maxSizePhysical = v10;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3A7u,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v7);
    return v8;
  }
}
