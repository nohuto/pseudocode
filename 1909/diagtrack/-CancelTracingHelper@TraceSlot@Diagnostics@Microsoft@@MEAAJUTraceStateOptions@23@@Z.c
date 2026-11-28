/*
 * XREFs of ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18018FE50
 * Callers:
 *     ?CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18019CD80 (-CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?StopSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1801A9550 (-StopSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?SendStopTraceMessageToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@AEBUTraceIdMessage@23@@Z @ 0x1800CE97C (-SendStopTraceMessageToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@AEB.c)
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@VThrottleOptions@EnumDetails@23@VAutoTraceOptions@623@@Z @ 0x18018BEAC (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@VThrottleOptions@Enum.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180198D34 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXXZ @ 0x1801A4E6C (-ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A9818 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TraceSlot::CancelTracingHelper(__int64 a1, _BYTE *a2)
{
  int v4; // esi
  __int64 v5; // rdx
  BOOL v6; // ecx
  char v7; // al
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  __int64 v11; // rcx
  int v12; // eax
  const char *v13; // r9
  __int64 result; // rax
  bool v15; // [rsp+30h] [rbp-B8h] BYREF
  _QWORD v16[2]; // [rsp+38h] [rbp-B0h] BYREF
  _BYTE v17[4]; // [rsp+48h] [rbp-A0h] BYREF
  __int128 v18; // [rsp+4Ch] [rbp-9Ch]
  GUID v19; // [rsp+5Ch] [rbp-8Ch]
  __int64 v20; // [rsp+70h] [rbp-78h]
  _BYTE pData[32]; // [rsp+80h] [rbp-68h] BYREF
  bool *v22; // [rsp+A0h] [rbp-48h]
  __int64 v23; // [rsp+A8h] [rbp-40h]
  _QWORD *v24; // [rsp+B0h] [rbp-38h]
  __int64 v25; // [rsp+B8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v16[1] = -2LL;
  v4 = 0;
  v5 = 0LL;
  v6 = *(_BYTE *)(a1 + 61) == 0;
  if ( a2[5] != 1 )
    v5 = v6;
  v7 = v5;
  if ( !a2[2] )
    v7 = 1;
  try
  {
    if ( v7 )
    {
      LOBYTE(v5) = a2[2];
      v4 = Microsoft::Diagnostics::Tracer::CancelTracing(a1 + 344, v5);
    }
    if ( !a2[2] && *(_BYTE *)(a1 + 336) == 2 )
      Microsoft::Diagnostics::MiniSlot::ClearWerTraceKeys();
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
    {
      v15 = *a2 == 0;
      v22 = &v15;
      v23 = 1LL;
      v16[0] = *(_QWORD *)(a1 + 24);
      v24 = v16;
      v25 = 8LL;
      TlgWrite(v8, &unk_1802E540D, v9, v10, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v4 >= 0 )
    {
      if ( *(_BYTE *)(a1 + 849) )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180386420 + 1, 0LL, 0LL) )
        {
          v11 = *(_QWORD *)(a1 + 24);
          v17[0] = *(_BYTE *)(a1 + 336);
          v18 = *(_OWORD *)(a1 + 8);
          v19 = GUID_NULL;
          v20 = v11;
          v12 = Microsoft::Diagnostics::AgentManager::SendStopTraceMessageToAgents(
                  (__int64 **)*(&xmmword_180386420 + 1),
                  0LL,
                  (const struct Microsoft::Diagnostics::TraceIdMessage *)v17);
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1067LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
              (const char *)(unsigned int)v12);
        }
      }
    }
    if ( !a2[3] )
      Microsoft::Diagnostics::RunningTraceInfo::Clear((Microsoft::Diagnostics::RunningTraceInfo *)(a1 + 8));
    Microsoft::Diagnostics::TraceManager::OnTraceStopped((__int64)xmmword_1803863A0, *(_BYTE *)(a1 + 336), a2[1], a2[4]);
    result = (unsigned int)v4;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x440,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
                           v13);
  }
  return result;
}
