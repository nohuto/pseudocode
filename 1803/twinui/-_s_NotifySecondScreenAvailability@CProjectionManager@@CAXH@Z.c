/*
 * XREFs of ?_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z @ 0x1802DB48C
 * Callers:
 *     ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x1802D5FB0 (-PerformDelayedInitialization@CProjectionManager@@UEAAJXZ.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x1802DA60C (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
 * Callees:
 *     ??$TraceDbgMsg@AEAY0GA@$$CBGAEAH@ProjectionManagerTelemetry@@SAXAEAY0GA@$$CBGAEAH@Z @ 0x1802D3C44 (--$TraceDbgMsg@AEAY0GA@$$CBGAEAH@ProjectionManagerTelemetry@@SAXAEAY0GA@$$CBGAEAH@Z.c)
 */

void __fastcall CProjectionManager::_s_NotifySecondScreenAvailability(__int64 a1)
{
  unsigned int Buffer; // [rsp+40h] [rbp+8h] BYREF

  Buffer = a1;
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[96],int &>(a1, &Buffer);
  RtlPublishWnfStateData(WNF_IMSN_PROJECTIONDISPLAYAVAILABLE, 0LL, &Buffer, 4u, 0LL);
}
