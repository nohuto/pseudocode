/*
 * XREFs of ?_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@AEBUCRect@Geometry@@@Z @ 0x1803398A4
 * Callers:
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x180339DF4 (-_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@.c)
 * Callees:
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x180053AC0 (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z @ 0x18033E124 (-IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z.c)
 */

bool __fastcall CSnapAssistControllerBase::_IsValidSnapAssistLocation(
        CSnapAssistControllerBase *this,
        struct IImmersiveMonitor *a2,
        LONG *a3)
{
  __int64 v3; // rax
  unsigned int v6; // eax
  _QWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)a2;
  v8[0] = 0LL;
  v8[1] = 0LL;
  if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, _QWORD *))(v3 + 88))(a2, v8) < 0 )
    return 0;
  v6 = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(a3, a2);
  return SnapLayoutHelpers::IsValidSnapRegion(v6);
}
