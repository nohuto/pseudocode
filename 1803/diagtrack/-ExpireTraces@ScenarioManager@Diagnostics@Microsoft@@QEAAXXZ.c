/*
 * XREFs of ?ExpireTraces@ScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E6A2C
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800EAD00 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013A9B4 (-OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::ExpireTraces(
        Microsoft::Diagnostics::ScenarioManager *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  const GUID *v4; // r8
  const GUID *v5; // r9
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x40) != 0 && (qword_1802D0108 & 0x40) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180231010, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    Microsoft::Diagnostics::TraceManager::OnTraceExpiry(*(&xmmword_1802D6838 + 1));
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x40) != 0 && (qword_1802D0108 & 0x40) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180230FE4, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xB2E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)v5);
  }
}
