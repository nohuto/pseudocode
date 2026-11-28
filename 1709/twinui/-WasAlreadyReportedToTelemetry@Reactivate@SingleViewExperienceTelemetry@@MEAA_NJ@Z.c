/*
 * XREFs of ?WasAlreadyReportedToTelemetry@Reactivate@SingleViewExperienceTelemetry@@MEAA_NJ@Z @ 0x180088FB0
 * Callers:
 *     ?NotifyFailure@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180088AA0 (-NotifyFailure@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0I.c)
 * Callees:
 *     <none>
 */

bool __fastcall SingleViewExperienceTelemetry::Reactivate::WasAlreadyReportedToTelemetry(
        DisplayTelemetry::TopologyChangeActivity *this,
        int failureId)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == failureId;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = failureId;
  return v2;
}
