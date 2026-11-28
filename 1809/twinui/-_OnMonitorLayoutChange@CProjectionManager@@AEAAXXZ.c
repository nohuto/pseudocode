/*
 * XREFs of ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x18033E1A8
 * Callers:
 *     ?DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803392E0 (-DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 *     ?DuplicateMonitorAdded@CProjectionManager@@UEAAJXZ @ 0x180339830 (-DuplicateMonitorAdded@CProjectionManager@@UEAAJXZ.c)
 *     ?_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ @ 0x18033DAFC (-_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ.c)
 * Callees:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x1800083A0 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x180045E18 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180045E3C (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1800470B4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z @ 0x1800899F0 (-_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z.c)
 *     ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x180089A38 (-_ComputeScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 */

void __fastcall CProjectionManager::_OnMonitorLayoutChange(RTL_SRWLOCK *this)
{
  unsigned int v2; // edi
  unsigned int Ptr; // esi
  __int64 v4; // rcx
  __int64 v5; // rcx
  unsigned int v6; // ebx
  ProjectionManagerTelemetry *v7; // rax
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = CProjectionManager::_ComputeScreenMode((__int64)this);
  v8 = this + 32;
  AcquireSRWLockExclusive(this + 32);
  Ptr = (unsigned int)this[31].Ptr;
  LODWORD(this[31].Ptr) = v2;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v8);
  v6 = 0;
  if ( ProjectionManagerTelemetry::IsEnabled(v4) )
  {
    v7 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                         v5,
                                         (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v7,
      L"CProjectionManager::_OnMonitorLayoutChange - previous screenMode: %d, current screenMode: %d",
      Ptr,
      v2);
  }
  if ( (v2 == 1) != (Ptr == 1) || !Ptr )
  {
    LOBYTE(v6) = v2 != 1;
    CProjectionManager::_s_NotifySecondScreenAvailability(v6);
  }
}
