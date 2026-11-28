/*
 * XREFs of ?ShouldProviderBeDisallowed@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x18015B778
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180156ABC (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?ContainsETWForwarder@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800E5BBC (-ContainsETWForwarder@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800E7A0C (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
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
    (__int64)xmmword_1802D67F8,
    (struct Microsoft::Diagnostics::TriggerSettings *)v7,
    (__int64)a2,
    a4,
    1);
  if ( v7[0] + *((double *)xmmword_1802D67F8 + 82) > 100.0
    || Microsoft::Diagnostics::ScenarioManager::ContainsETWForwarder(xmmword_1802D67F8, a2) )
  {
    return 0;
  }
  return v4;
}
