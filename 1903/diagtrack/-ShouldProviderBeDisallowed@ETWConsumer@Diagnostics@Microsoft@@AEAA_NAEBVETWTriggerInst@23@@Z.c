/*
 * XREFs of ?ShouldProviderBeDisallowed@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1801BB124
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEA_KAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@VAuthorizationInfo@23@_N55@Z @ 0x1801B9490 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VETWTriggerInst@Diag.c)
 * Callees:
 *     ?ContainsETWForwarder@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x18010E7BC (-ContainsETWForwarder@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180111810 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 */

char __fastcall Microsoft::Diagnostics::ETWConsumer::ShouldProviderBeDisallowed(
        Microsoft::Diagnostics::ETWConsumer *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  double v7[5]; // [rsp+30h] [rbp-28h] BYREF

  v4 = 1;
  LOBYTE(a4) = 1;
  Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
    (RTL_SRWLOCK *)qword_180381248,
    (struct Microsoft::Diagnostics::TriggerSettings *)v7,
    (__int64)a2,
    a4,
    1);
  if ( v7[0] + *((double *)qword_180381248 + 74) > 100.0
    || Microsoft::Diagnostics::ScenarioManager::ContainsETWForwarder(qword_180381248, a2) )
  {
    return 0;
  }
  return v4;
}
