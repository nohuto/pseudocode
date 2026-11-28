/*
 * XREFs of ?OnUpdateTraceState@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18018AF40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180194B90 (-UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TraceSlot::OnUpdateTraceState(Microsoft::Diagnostics::TraceSlot *this)
{
  const struct _TlgProvider_t *v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  GUID *p_pActivityId; // [rsp+50h] [rbp-38h]
  int v8; // [rsp+58h] [rbp-30h]
  int v9; // [rsp+5Ch] [rbp-2Ch]
  __int64 v10; // [rsp+60h] [rbp-28h]
  GUID pActivityId; // [rsp+68h] [rbp-20h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x48uLL) )
  {
    v3 = *((unsigned __int8 *)this + 336);
    v9 = 0;
    v3 *= 2LL;
    p_pActivityId = &pActivityId;
    *(_DWORD *)&pActivityId.Data2 = 0;
    v8 = 2;
    v4 = *(_QWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data4[8 * v3];
    v10 = *((_QWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data1 + v3);
    pActivityId.Data1 = 2 * v4;
    TlgWrite(
      v2,
      &unk_1802B66A2,
      &pActivityId,
      &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames,
      4u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v5 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v5 )
    v5 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v5 )
  {
    if ( !*((_BYTE *)this + 61) )
      Microsoft::Diagnostics::Tracer::UpdateTraceState((Microsoft::Diagnostics::TraceSlot *)((char *)this + 344));
  }
}
