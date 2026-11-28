/*
 * XREFs of ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18013E570
 * Callers:
 *     ?CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x180144E80 (-CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?StopSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014FD80 (-StopSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@VThrottleOptions@EnumDetails@23@VAutoTraceOptions@623@@Z @ 0x18013AB18 (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@VThrottleOptions@Enum.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180141BF8 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXVTraceSlotType@23@@Z @ 0x18014C504 (-ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXVTraceSlotType@23@@Z.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x18014FFB8 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TraceSlot::CancelTracingHelper(
        _BYTE *a1,
        _BYTE *a2,
        const GUID *a3,
        const GUID *a4)
{
  _BYTE *v4; // rdi
  unsigned int v6; // esi
  __int64 v7; // rcx
  const char *v8; // r9
  __int64 result; // rax
  bool v10; // [rsp+30h] [rbp-68h] BYREF
  __int64 v11; // [rsp+38h] [rbp-60h]
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  bool *v13; // [rsp+60h] [rbp-38h]
  int v14; // [rsp+68h] [rbp-30h]
  int v15; // [rsp+6Ch] [rbp-2Ch]
  _BYTE *v16; // [rsp+70h] [rbp-28h]
  int v17; // [rsp+78h] [rbp-20h]
  int v18; // [rsp+7Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v11 = -2LL;
  v4 = a2;
  try
  {
    v6 = 0;
    if ( !a1[61] || !a2[2] )
    {
      LOBYTE(a2) = a2[2];
      v6 = Microsoft::Diagnostics::Tracer::CancelTracing(a1 + 336, a2);
      if ( !v4[2] && a1[556] == 2 )
      {
        LOBYTE(v7) = a1[556];
        Microsoft::Diagnostics::MiniSlot::ClearWerTraceKeys(v7);
      }
    }
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x44) != 0 && (qword_1802D0108 & 0x44) == qword_1802D0108 )
    {
      v10 = *v4 == 0;
      v13 = &v10;
      v14 = 1;
      v15 = 0;
      v16 = a1 + 24;
      v17 = 8;
      v18 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802345E4, a3, a4, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( !v4[3] )
      Microsoft::Diagnostics::RunningTraceInfo::Clear((Microsoft::Diagnostics::RunningTraceInfo *)(a1 + 8));
    Microsoft::Diagnostics::TraceManager::OnTraceStopped((__int64)*(&xmmword_1802D6838 + 1), a1[556], v4[1], v4[4]);
    result = v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x401,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
                           v8);
  }
  return result;
}
