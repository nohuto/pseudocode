/*
 * XREFs of ?OnEndScenarioParsing@AotSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x1801A23C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180190AF0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?OnEndScenarioParsing@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1801AC7C4 (-OnEndScenarioParsing@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AotSlot::OnEndScenarioParsing(Microsoft::Diagnostics::AotSlot *this, bool a2)
{
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  __int64 v6; // rax
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  char pData[32]; // [rsp+38h] [rbp-40h] BYREF
  bool *v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+60h] [rbp-18h]
  int v13; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  bool v15; // [rsp+88h] [rbp+10h] BYREF

  v15 = a2;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x48uLL) )
  {
    v13 = 0;
    v11 = &v15;
    v12 = 1;
    TlgWrite(v3, &unk_1802DF869, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OnEndScenarioParsing(
    (Microsoft::Diagnostics::AotSlot *)((char *)this + 856),
    a2);
  if ( !v15 )
  {
    v6 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v6 )
      v6 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
    if ( v6 )
    {
      v9 = *((_QWORD *)this + 3);
      if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
              (__int64)this,
              (__int64)this + 8,
              &v9,
              0LL,
              0) )
      {
        v7 = *(_QWORD *)this;
        v9 = 0LL;
        v8 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AotSlot *, GUID *, GUID *, __int64 *))(v7 + 32))(
               this,
               &GUID_NULL,
               &GUID_NULL,
               &v9);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            550LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
            (const char *)(unsigned int)v8);
      }
    }
  }
}
