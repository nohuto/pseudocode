/*
 * XREFs of ?PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z @ 0x18003B7A0
 * Callers:
 *     ?NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x180039F10 (-NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?InitializeSessionInfo@OsEvents@Diagnostics@Microsoft@@CAXAEAUSessionInfo@123@@Z @ 0x180039DC0 (-InitializeSessionInfo@OsEvents@Diagnostics@Microsoft@@CAXAEAUSessionInfo@123@@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180039E38 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ?PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z @ 0x18003B6D0 (-PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::OsEvents::PropagateAISSettings(
        const struct Microsoft::Diagnostics::OsEvents::AISSettings *a1,
        const WCHAR *a2)
{
  bool v4; // bl
  ULONG v5; // eax
  ULONG v6; // eax
  bool v8; // [rsp+40h] [rbp-C0h] BYREF
  ULONG64 TraceHandle; // [rsp+48h] [rbp-B8h] BYREF
  GUID v10; // [rsp+50h] [rbp-B0h]
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+60h] [rbp-A0h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+90h] [rbp-70h] BYREF
  WCHAR InstanceName[68]; // [rsp+108h] [rbp+8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v8 = 0;
  Microsoft::Diagnostics::OsEvents::PropagateAISSetting(a2, (const WCHAR *)L"AggFlags", a1, &v8);
  Microsoft::Diagnostics::OsEvents::PropagateAISSetting(
    a2,
    (const WCHAR *)L"DPFlags",
    (const struct Microsoft::Diagnostics::OsEvents::AISSettings *)((char *)a1 + 8),
    &v8);
  Microsoft::Diagnostics::OsEvents::PropagateAISSetting(
    a2,
    (const WCHAR *)L"AggPeriod",
    (const struct Microsoft::Diagnostics::OsEvents::AISSettings *)((char *)a1 + 16),
    &v8);
  Microsoft::Diagnostics::OsEvents::PropagateAISSetting(
    a2,
    (const WCHAR *)L"AggBitPeriod",
    (const struct Microsoft::Diagnostics::OsEvents::AISSettings *)((char *)a1 + 24),
    &v8);
  v4 = v8;
  if ( v8 )
  {
    Microsoft::Diagnostics::OsEvents::InitializeSessionInfo((struct Microsoft::Diagnostics::OsEvents::SessionInfo *)&Properties);
    TraceHandle = -1LL;
    if ( !StartTraceW(&TraceHandle, InstanceName, &Properties) )
    {
      memset_0(&EnableParameters, 0, sizeof(EnableParameters));
      EnableParameters.Version = 1;
      v10 = CitControlGuid;
      v10.Data2 = 14;
      EnableParameters.SourceId = v10;
      v5 = EnableTraceEx2(TraceHandle, &ProviderId, 2u, 0, 0x800uLL, 0LL, 0, &EnableParameters);
      if ( v5 )
      {
        v4 = 0;
        wil::details::in1diag3::Log_Win32(
          retaddr,
          248LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)v5);
      }
      v6 = StopTraceW(TraceHandle, 0LL, &Properties);
      if ( v6 )
        wil::details::in1diag3::Log_Win32(
          retaddr,
          255LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)v6);
    }
  }
  return v4;
}
