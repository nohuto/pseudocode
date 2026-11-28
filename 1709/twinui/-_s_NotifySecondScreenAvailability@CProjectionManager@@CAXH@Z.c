/*
 * XREFs of ?_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z @ 0x18001E124
 * Callers:
 *     ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x18001DD00 (-PerformDelayedInitialization@CProjectionManager@@UEAAJXZ.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x180392940 (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
 * Callees:
 *     ??$TraceDbgMsg@AEAY0GA@$$CBGAEAH@ProjectionManagerTelemetry@@SAXAEAY0GA@$$CBGAEAH@Z @ 0x18001E250 (--$TraceDbgMsg@AEAY0GA@$$CBGAEAH@ProjectionManagerTelemetry@@SAXAEAY0GA@$$CBGAEAH@Z.c)
 */

void __fastcall CProjectionManager::_s_NotifySecondScreenAvailability(const unsigned __int16 *fSecondScreenAvailable)
{
  int Buffer; // [rsp+40h] [rbp+8h] BYREF

  Buffer = (int)fSecondScreenAvailable;
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[96],int &>(
    (const unsigned __int16 (*)[96])fSecondScreenAvailable,
    &Buffer);
  RtlPublishWnfStateData(WNF_IMSN_PROJECTIONDISPLAYAVAILABLE, 0LL, &Buffer, 4u, 0LL);
}
