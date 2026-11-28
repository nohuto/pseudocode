/*
 * XREFs of ?_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@AEBUCRect@Geometry@@@Z @ 0x1803BB15C
 * Callers:
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x1803BB6E4 (-_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@.c)
 * Callees:
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x18009EF84 (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z @ 0x1803BF7E4 (-IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z.c)
 */

bool __fastcall CSnapAssistControllerBase::_IsValidSnapAssistLocation(
        CSnapAssistControllerBase *this,
        struct IImmersiveMonitor *a2,
        const struct Geometry::CRect *a3)
{
  __int64 v3; // rax
  unsigned int v6; // eax
  _QWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)a2;
  v8[0] = 0LL;
  v8[1] = 0LL;
  if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, _QWORD *))(v3 + 88))(a2, v8) < 0 )
    return 0;
  v6 = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea((int *)a3, (__int64)a2);
  return SnapLayoutHelpers::IsValidSnapRegion(v6);
}
