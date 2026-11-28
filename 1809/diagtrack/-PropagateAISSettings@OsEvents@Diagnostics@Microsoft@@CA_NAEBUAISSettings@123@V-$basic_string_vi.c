/*
 * XREFs of ?PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004A2C8
 * Callers:
 *     ?NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x180048090 (-NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180043374 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ?InitializeSessionInfo@OsEvents@Diagnostics@Microsoft@@CAXAEAUSessionInfo@123@@Z @ 0x180047EF0 (-InitializeSessionInfo@OsEvents@Diagnostics@Microsoft@@CAXAEAUSessionInfo@123@@Z.c)
 *     ?PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBUAISSettingsValue@123@AEA_N@Z @ 0x18004A1CC (-PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$char_traits@_W.c)
 */

char __fastcall Microsoft::Diagnostics::OsEvents::PropagateAISSettings(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm1
  char v5; // bl
  ULONG v6; // eax
  ULONG v7; // eax
  _BYTE v9[16]; // [rsp+40h] [rbp-C0h] BYREF
  ULONG64 TraceHandle[2]; // [rsp+50h] [rbp-B0h] BYREF
  GUID v11; // [rsp+60h] [rbp-A0h] BYREF
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR InstanceName[68]; // [rsp+118h] [rbp+18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v2 = *a2;
  v9[0] = 0;
  *(_OWORD *)TraceHandle = v2;
  v11 = *(GUID *)&Microsoft::Diagnostics::OsEvents::k_CITAggFlagsValueName;
  Microsoft::Diagnostics::OsEvents::PropagateAISSetting((__int128 *)TraceHandle, &v11, a1, v9);
  *(_OWORD *)TraceHandle = *a2;
  v11 = *(GUID *)&Microsoft::Diagnostics::OsEvents::k_CITAggDPFlagsValueName;
  Microsoft::Diagnostics::OsEvents::PropagateAISSetting((__int128 *)TraceHandle, &v11, a1 + 8, v9);
  *(_OWORD *)TraceHandle = *a2;
  v11 = *(GUID *)&Microsoft::Diagnostics::OsEvents::k_CITAggPeriodValueName;
  Microsoft::Diagnostics::OsEvents::PropagateAISSetting((__int128 *)TraceHandle, &v11, a1 + 16, v9);
  *(_OWORD *)TraceHandle = *a2;
  v11 = *(GUID *)&Microsoft::Diagnostics::OsEvents::k_CITAggBitPeriodValueName;
  Microsoft::Diagnostics::OsEvents::PropagateAISSetting((__int128 *)TraceHandle, &v11, a1 + 24, v9);
  v5 = v9[0];
  if ( v9[0] )
  {
    Microsoft::Diagnostics::OsEvents::InitializeSessionInfo((wchar_t *)&Properties);
    TraceHandle[0] = -1LL;
    if ( !StartTraceW(TraceHandle, InstanceName, &Properties) )
    {
      memset_0(&EnableParameters, 0, sizeof(EnableParameters));
      EnableParameters.Version = 1;
      v11 = CitControlGuid;
      v11.Data2 = 14;
      EnableParameters.SourceId = v11;
      v6 = EnableTraceEx2(TraceHandle[0], &ProviderId, 2u, 0, 0x800uLL, 0LL, 0, &EnableParameters);
      if ( v6 )
      {
        v5 = 0;
        wil::details::in1diag3::Log_Win32(
          retaddr,
          (void *)0x105,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)v6);
      }
      v7 = StopTraceW(TraceHandle[0], 0LL, &Properties);
      if ( v7 )
        wil::details::in1diag3::Log_Win32(
          retaddr,
          (void *)0x10C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)v7);
    }
  }
  return v5;
}
