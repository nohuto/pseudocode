/*
 * XREFs of ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x1802DA60C
 * Callers:
 *     ?DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1802D5000 (-DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 *     ?DuplicateMonitorAdded@CProjectionManager@@UEAAJXZ @ 0x1802D54A0 (-DuplicateMonitorAdded@CProjectionManager@@UEAAJXZ.c)
 *     ?_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ @ 0x1802D9FD8 (-_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ.c)
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003A8AC (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??$TraceDbgMsg@AEAY0FN@$$CBGKK@ProjectionManagerTelemetry@@SAXAEAY0FN@$$CBG$$QEAK1@Z @ 0x1802D3B88 (--$TraceDbgMsg@AEAY0FN@$$CBGKK@ProjectionManagerTelemetry@@SAXAEAY0FN@$$CBG$$QEAK1@Z.c)
 *     ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x1802D8834 (-_ComputeScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z @ 0x1802DB48C (-_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z.c)
 */

void __fastcall CProjectionManager::_OnMonitorLayoutChange(RTL_SRWLOCK *this)
{
  int v2; // edi
  unsigned int Ptr; // esi
  __int64 v4; // rcx
  int v5; // ecx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = CProjectionManager::_ComputeScreenMode((__int64)this);
  v6 = this + 32;
  AcquireSRWLockExclusive(this + 32);
  Ptr = (unsigned int)this[31].Ptr;
  LODWORD(this[31].Ptr) = v2;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v6);
  LODWORD(v6) = v2;
  v7 = Ptr;
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[93],unsigned long,unsigned long>(
    v4,
    &v7,
    (unsigned int *)&v6);
  v5 = 0;
  if ( (v2 == 1) != (Ptr == 1) || !Ptr )
  {
    LOBYTE(v5) = v2 != 1;
    CProjectionManager::_s_NotifySecondScreenAvailability(v5);
  }
}
