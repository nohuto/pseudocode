/*
 * XREFs of ?_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z @ 0x18003E200
 * Callers:
 *     ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x18003E140 (-PerformDelayedInitialization@CProjectionManager@@UEAAJXZ.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x18035F158 (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
 * Callees:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000771C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18006810C (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180068130 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 */

void __fastcall CProjectionManager::_s_NotifySecondScreenAvailability(
        unsigned int fSecondScreenAvailable,
        unsigned __int64 a2)
{
  wil::details::static_lazy<ProjectionManagerTelemetry> *v2; // rcx
  ProjectionManagerTelemetry *v3; // rax
  unsigned int Buffer; // [rsp+40h] [rbp+8h] BYREF

  Buffer = fSecondScreenAvailable;
  if ( ProjectionManagerTelemetry::IsEnabled(fSecondScreenAvailable, a2) )
  {
    v3 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
           v2,
           (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v3,
      L"CProjectionManager::_s_NotifySecondScreenAvailability - sending WNF notification with value: %d",
      Buffer);
  }
  RtlPublishWnfStateData(WNF_IMSN_PROJECTIONDISPLAYAVAILABLE, 0LL, &Buffer, 4u, 0LL);
}
