/*
 * XREFs of ?GetEffectiveDpi@CImmersiveMonitor@@EEAAJPEAI0@Z @ 0x18002CE20
 * Callers:
 *     ?_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180005D00 (-_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLI.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x180053AC0 (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetEffectiveDpi(CImmersiveMonitor *this, unsigned int *a2, unsigned int *a3)
{
  unsigned int DpiForMonitor; // edi
  _QWORD *v7; // rcx

  AcquireSRWLockShared(&SRWLock);
  *a2 = 0;
  DpiForMonitor = -2147023435;
  *a3 = 0;
  v7 = (_QWORD *)*((_QWORD *)this + 9);
  if ( v7 )
    DpiForMonitor = GetDpiForMonitor(*v7, 0LL, a2, a3);
  ReleaseSRWLockShared(&SRWLock);
  return DpiForMonitor;
}
