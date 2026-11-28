/*
 * XREFs of ?DuplicateMonitorAdded@CProjectionManager@@UEAAJXZ @ 0x18032AE50
 * Callers:
 *     <none>
 * Callees:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000E574 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18005BA20 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18005BA44 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x18032F6B8 (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
 */

__int64 __fastcall CProjectionManager::DuplicateMonitorAdded(CProjectionManager *this)
{
  __int64 v2; // rcx
  ProjectionManagerTelemetry *v3; // rax

  if ( ProjectionManagerTelemetry::IsEnabled((__int64)this) )
  {
    v3 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                         v2,
                                         _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(v3, L"CProjectionManager::DuplicateMonitorAdded");
  }
  CProjectionManager::_OnMonitorLayoutChange((CProjectionManager *)((char *)this - 136));
  return 0LL;
}
