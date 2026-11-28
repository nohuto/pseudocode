/*
 * XREFs of ?DuplicateMonitorAdded@CProjectionManager@@UEAAJXZ @ 0x1802D54A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$TraceDbgMsg@AEAY0CK@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0CK@$$CBG@Z @ 0x1802D270C (--$TraceDbgMsg@AEAY0CK@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0CK@$$CBG@Z.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x1802DA60C (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
 */

__int64 __fastcall CProjectionManager::DuplicateMonitorAdded(CProjectionManager *this)
{
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[42]>((__int64)this);
  CProjectionManager::_OnMonitorLayoutChange((CProjectionManager *)((char *)this - 136));
  return 0LL;
}
