/*
 * XREFs of ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x180189600
 * Callers:
 *     ?CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x180195160 (-CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?StopSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1801A13C0 (-StopSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?SendStopTraceMessageToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@AEBUTraceIdMessage@23@@Z @ 0x1800D8D18 (-SendStopTraceMessageToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@AEB.c)
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@VThrottleOptions@EnumDetails@23@VAutoTraceOptions@623@@Z @ 0x18018579C (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@VThrottleOptions@Enum.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180192338 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXVTraceSlotType@23@@Z @ 0x18019CD2C (-ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXVTraceSlotType@23@@Z.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A1668 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TraceSlot::CancelTracingHelper(__int64 a1, _BYTE *a2)
{
  _BYTE *v2; // rdi
  int v4; // esi
  __int64 v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  __int64 v9; // rcx
  int v10; // eax
  const char *v11; // r9
  __int64 result; // rax
  bool v13; // [rsp+30h] [rbp-A8h] BYREF
  _QWORD v14[2]; // [rsp+38h] [rbp-A0h] BYREF
  _BYTE v15[4]; // [rsp+48h] [rbp-90h] BYREF
  __int128 v16; // [rsp+4Ch] [rbp-8Ch]
  GUID v17; // [rsp+5Ch] [rbp-7Ch]
  __int64 v18; // [rsp+70h] [rbp-68h]
  _BYTE pData[32]; // [rsp+80h] [rbp-58h] BYREF
  bool *v20; // [rsp+A0h] [rbp-38h]
  __int64 v21; // [rsp+A8h] [rbp-30h]
  _QWORD *v22; // [rsp+B0h] [rbp-28h]
  __int64 v23; // [rsp+B8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v14[1] = -2LL;
  try
  {
    v2 = a2;
    v4 = 0;
    if ( !*(_BYTE *)(a1 + 61) || !a2[2] )
    {
      LOBYTE(a2) = a2[2];
      v4 = Microsoft::Diagnostics::Tracer::CancelTracing(a1 + 344, a2);
      if ( !v2[2] && *(_BYTE *)(a1 + 336) == 2 )
      {
        LOBYTE(v5) = *(_BYTE *)(a1 + 336);
        Microsoft::Diagnostics::MiniSlot::ClearWerTraceKeys(v5);
      }
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
    {
      v13 = *v2 == 0;
      v20 = &v13;
      v21 = 1LL;
      v14[0] = *(_QWORD *)(a1 + 24);
      v22 = v14;
      v23 = 8LL;
      TlgWrite(v6, &unk_1802B6657, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v4 >= 0 )
    {
      if ( *(_BYTE *)(a1 + 673) )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180345030, 0LL, 0LL) )
        {
          v9 = *(_QWORD *)(a1 + 24);
          v15[0] = *(_BYTE *)(a1 + 336);
          v16 = *(_OWORD *)(a1 + 8);
          v17 = GUID_NULL;
          v18 = v9;
          v10 = Microsoft::Diagnostics::AgentManager::SendStopTraceMessageToAgents(
                  (__int64 **)xmmword_180345030,
                  0LL,
                  (const struct Microsoft::Diagnostics::TraceIdMessage *)v15);
          if ( v10 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1043LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
              (const char *)(unsigned int)v10);
        }
      }
    }
    if ( !v2[3] )
      Microsoft::Diagnostics::RunningTraceInfo::Clear((Microsoft::Diagnostics::RunningTraceInfo *)(a1 + 8));
    Microsoft::Diagnostics::TraceManager::OnTraceStopped((__int64)xmmword_180344FA0, *(_BYTE *)(a1 + 336), v2[1], v2[4]);
    result = (unsigned int)v4;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x428,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
                           v11);
  }
  return result;
}
