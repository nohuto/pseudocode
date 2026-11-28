/*
 * XREFs of ?DuplicateMonitorAdded@CProjectionManager@@UEAAJXZ @ 0x18035A540
 * Callers:
 *     <none>
 * Callees:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000771C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18006810C (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180068130 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x18035F158 (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
 */

__int64 __fastcall CProjectionManager::DuplicateMonitorAdded(CProjectionManager *this, unsigned __int64 a2)
{
  wil::details::static_lazy<ProjectionManagerTelemetry> *v3; // rcx
  ProjectionManagerTelemetry *v4; // rax

  if ( ProjectionManagerTelemetry::IsEnabled((wil::details::static_lazy<ProjectionManagerTelemetry> *)this, a2) )
  {
    v4 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
           v3,
           (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(v4, L"CProjectionManager::DuplicateMonitorAdded");
  }
  CProjectionManager::_OnMonitorLayoutChange((CProjectionManager *)((char *)this - 136));
  return 0LL;
}
