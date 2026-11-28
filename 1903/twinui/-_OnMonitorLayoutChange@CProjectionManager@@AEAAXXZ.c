/*
 * XREFs of ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x18035F158
 * Callers:
 *     ?DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180359FF0 (-DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 *     ?DuplicateMonitorAdded@CProjectionManager@@UEAAJXZ @ 0x18035A540 (-DuplicateMonitorAdded@CProjectionManager@@UEAAJXZ.c)
 *     ?_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ @ 0x18035EAAC (-_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ.c)
 * Callees:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000771C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z @ 0x18003E200 (-_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x18003E26C (-_ComputeScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18006810C (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180068130 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 */

void __fastcall CProjectionManager::_OnMonitorLayoutChange(CProjectionManager *this)
{
  CProjectionManager::ScreenMode v2; // edi
  CProjectionManager::ScreenMode screenMode; // esi
  unsigned __int64 v4; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v5; // rcx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v6; // rcx
  unsigned int v7; // ebx
  ProjectionManagerTelemetry *v8; // rax
  unsigned __int64 v9; // rdx
  CAutoSRWExclusiveLock lock; // [rsp+30h] [rbp+8h] BYREF

  v2 = (unsigned int)CProjectionManager::_ComputeScreenMode(this);
  lock._psrwLock = &this->_lockScreenMode;
  AcquireSRWLockExclusive(&this->_lockScreenMode.m_SRWLock);
  screenMode = this->_screenMode;
  this->_screenMode = v2;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&lock);
  v7 = 0;
  if ( ProjectionManagerTelemetry::IsEnabled(v5, v4) )
  {
    v8 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
           v6,
           (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v8,
      L"CProjectionManager::_OnMonitorLayoutChange - previous screenMode: %d, current screenMode: %d",
      (unsigned int)screenMode,
      (unsigned int)v2);
  }
  v9 = v2 == F5_1Pt2_512;
  if ( (_DWORD)v9 != (screenMode == F5_1Pt2_512) || screenMode == Unknown )
  {
    LOBYTE(v7) = v2 != F5_1Pt2_512;
    CProjectionManager::_s_NotifySecondScreenAvailability(v7, v9);
  }
}
