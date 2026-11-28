/*
 * XREFs of ?ShouldProviderBeDisallowed@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1801ADA20
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801A85C4 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?ContainsETWForwarder@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x18010F87C (-ContainsETWForwarder@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180111F84 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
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
    (__int64)qword_180344F58,
    (struct Microsoft::Diagnostics::TriggerSettings *)v7,
    (__int64)a2,
    a4,
    1);
  if ( v7[0] + *((double *)qword_180344F58 + 74) > 100.0
    || Microsoft::Diagnostics::ScenarioManager::ContainsETWForwarder(qword_180344F58, a2) )
  {
    return 0;
  }
  return v4;
}
