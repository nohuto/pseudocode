/*
 * XREFs of ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x18003E26C
 * Callers:
 *     ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x18003E140 (-PerformDelayedInitialization@CProjectionManager@@UEAAJXZ.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x18035F158 (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
 * Callees:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000771C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?CcdGetDisplayProjectionMode@@YA?AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ @ 0x18003E2D8 (-CcdGetDisplayProjectionMode@@YA-AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18006810C (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180068130 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProjectionManager::_ComputeScreenMode(CProjectionManager *this)
{
  IImmersiveMonitorManager *ptr; // rcx
  unsigned int v2; // ebx
  unsigned __int64 v3; // rdx
  unsigned __int8 v4; // cl
  DISPLAYCONFIG_TOPOLOGY_ID DisplayProjectionMode; // edi
  unsigned __int64 v6; // rdx
  unsigned __int8 v7; // cl
  wil::details::static_lazy<ProjectionManagerTelemetry> *v8; // rcx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v10; // rcx
  ProjectionManagerTelemetry *v11; // rax
  ProjectionManagerTelemetry *v12; // rax
  unsigned int cMonitors; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->_spMonitorMgr.ptr_;
  v2 = 1;
  cMonitors = 1;
  ptr->GetConnectedCount(ptr, &cMonitors);
  if ( cMonitors > 1 )
  {
    if ( ProjectionManagerTelemetry::IsEnabled(v4, v3) )
    {
      v11 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
              v10,
              (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v11,
        L"CProjectionManager::_ComputeScreenMode - monitor count = %d",
        cMonitors);
    }
    return 3;
  }
  else
  {
    DisplayProjectionMode = CcdGetDisplayProjectionMode();
    if ( ProjectionManagerTelemetry::IsEnabled(v7, v6) )
    {
      v12 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
              v8,
              (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v12,
        L"CProjectionManager::_ComputeScreenMode - current screen mode = %d",
        (unsigned int)DisplayProjectionMode);
    }
    if ( DisplayProjectionMode == DISPLAYCONFIG_TOPOLOGY_CLONE )
      return 2;
  }
  return v2;
}
