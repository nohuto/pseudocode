/*
 * XREFs of ?ComputeSnapErrorThresholdForMonitor@SnapLayoutHelpers@@YAHPEAUIImmersiveMonitor@@@Z @ 0x18039DF00
 * Callers:
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x18039E9F4 (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SnapLayoutHelpers::ComputeSnapErrorThresholdForMonitor(
        SnapLayoutHelpers *this,
        struct IImmersiveMonitor *a2)
{
  unsigned int v2; // ebx
  int nNumerator; // [rsp+30h] [rbp+8h] BYREF
  char v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = 5;
  if ( (*(int (__fastcall **)(SnapLayoutHelpers *, int *, char *))(*(_QWORD *)this + 112LL))(this, &nNumerator, &v5) >= 0 )
    return (unsigned int)MulDiv(5, nNumerator, 96);
  return v2;
}
