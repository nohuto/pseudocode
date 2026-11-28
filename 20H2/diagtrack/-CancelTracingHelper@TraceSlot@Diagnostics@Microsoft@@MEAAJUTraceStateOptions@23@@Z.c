/*
 * XREFs of ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x1800B0B20
 * Callers:
 *     ?CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18021C240 (-CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?StopSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18021F4A0 (-StopSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?StopSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x180221930 (-StopSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?StopSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x180222AE0 (-StopSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000A690 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x1800B0D10 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23@@Z @ 0x1800B13B8 (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DD834 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?SendStopTraceMessageToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@AEBUTraceIdMessage@23@@Z @ 0x1801B9700 (-SendStopTraceMessageToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@AEB.c)
 *     ?ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXXZ @ 0x18022010C (-ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TraceSlot::CancelTracingHelper(__int64 a1, int *a2)
{
  int v4; // esi
  __int64 v5; // rdx
  BOOL v6; // ecx
  char v7; // al
  const char *v8; // r9
  __int64 result; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  int v14; // eax
  bool v15[16]; // [rsp+30h] [rbp-68h] BYREF
  int v16; // [rsp+40h] [rbp-58h] BYREF
  __int16 v17; // [rsp+44h] [rbp-54h]
  char v18; // [rsp+46h] [rbp-52h]
  __int64 v19; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v20[4]; // [rsp+58h] [rbp-40h] BYREF
  __int128 v21; // [rsp+5Ch] [rbp-3Ch]
  GUID v22; // [rsp+6Ch] [rbp-2Ch]
  __int64 v23; // [rsp+80h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v4 = 0;
  v5 = 0LL;
  v6 = *(_BYTE *)(a1 + 61) == 0;
  if ( *((_BYTE *)a2 + 5) != 1 )
    v5 = v6;
  v7 = v5;
  if ( !*((_BYTE *)a2 + 2) )
    v7 = 1;
  try
  {
    if ( v7 )
    {
      LOBYTE(v5) = *((_BYTE *)a2 + 2);
      v4 = Microsoft::Diagnostics::Tracer::CancelTracing(a1 + 344, v5);
    }
    if ( !*((_BYTE *)a2 + 2) && *(_BYTE *)(a1 + 336) == 2 )
      Microsoft::Diagnostics::MiniSlot::ClearWerTraceKeys();
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 68LL) )
    {
      v19 = *(_QWORD *)(a1 + 24);
      v15[0] = *(_BYTE *)a2 == 0;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
        v10,
        byte_18032F3EA,
        v11,
        v12,
        (__int64)v15,
        (__int64)&v19);
    }
    if ( v4 >= 0 )
    {
      if ( *(_BYTE *)(a1 + 849) )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180385AA0, 0LL, 0LL) )
        {
          v13 = *(_QWORD *)(a1 + 24);
          v20[0] = *(_BYTE *)(a1 + 336);
          v21 = *(_OWORD *)(a1 + 8);
          v22 = GUID_NULL;
          v23 = v13;
          v14 = Microsoft::Diagnostics::AgentManager::SendStopTraceMessageToAgents(
                  xmmword_180385AA0,
                  0LL,
                  (const struct Microsoft::Diagnostics::TraceIdMessage *)v20);
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x42E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
              (const char *)(unsigned int)v14);
        }
      }
    }
    if ( !*((_BYTE *)a2 + 3) )
      Microsoft::Diagnostics::RunningTraceInfo::Clear((Microsoft::Diagnostics::RunningTraceInfo *)(a1 + 8));
    v16 = *a2;
    v17 = *((_WORD *)a2 + 2);
    v18 = *((_BYTE *)a2 + 6);
    LOBYTE(v5) = *(_BYTE *)(a1 + 336);
    Microsoft::Diagnostics::TraceManager::OnTraceStopped(*(&xmmword_180385A10 + 1), v5, &v16);
    result = (unsigned int)v4;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x443,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
                           v8);
  }
  return result;
}
