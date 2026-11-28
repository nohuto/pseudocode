/*
 * XREFs of ?WasAlreadyReportedToTelemetry@Reactivate@SingleViewExperienceTelemetry@@MEAA_NJ@Z @ 0x1800C2B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SingleViewExperienceTelemetry::Reactivate::WasAlreadyReportedToTelemetry(
        CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *this,
        int failureId)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == failureId;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = failureId;
  return v2;
}
