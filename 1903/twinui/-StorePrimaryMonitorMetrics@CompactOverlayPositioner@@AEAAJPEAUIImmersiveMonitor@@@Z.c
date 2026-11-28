/*
 * XREFs of ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180048ED0
 * Callers:
 *     ?SubscribeToServices@CompactOverlayPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x180062860 (-SubscribeToServices@CompactOverlayPositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x18019C990 (-MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x18019CC50 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CompactOverlayPositioner::StorePrimaryMonitorMetrics(
        CompactOverlayPositioner *this,
        IImmersiveMonitor *monitor)
{
  IImmersiveMonitor_vtbl *v2; // rax
  __int64 result; // rax
  unsigned int v6; // ebx
  int v7; // eax
  tagSIZE v8; // [rsp+20h] [rbp-38h]
  unsigned int dpiY; // [rsp+28h] [rbp-30h] BYREF
  Geometry::CRect monitorRect; // [rsp+30h] [rbp-28h] BYREF

  v2 = monitor->__vftable;
  monitorRect = 0LL;
  result = ((__int64 (__fastcall *)(IImmersiveMonitor *, Geometry::CRect *))v2->GetDisplayRect)(monitor, &monitorRect);
  v6 = 0;
  if ( (int)result >= 0 )
  {
    v8.cx = monitorRect.right - monitorRect.left;
    v8.cy = monitorRect.bottom - monitorRect.top;
    this->m_previousPrimaryMonitorSize = v8;
    v7 = monitor->GetEffectiveDpi(monitor, &this->m_previousPrimaryMonitorDpi, &dpiY);
    if ( v7 < 0 )
      return (unsigned int)v7;
    return v6;
  }
  return result;
}
