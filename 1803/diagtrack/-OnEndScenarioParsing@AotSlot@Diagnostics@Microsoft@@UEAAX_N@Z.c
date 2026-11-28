/*
 * XREFs of ?OnEndScenarioParsing@AotSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x180149680
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18013EBC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?OnEndScenarioParsing@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180151EE4 (-OnEndScenarioParsing@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AotSlot::OnEndScenarioParsing(
        Microsoft::Diagnostics::AotSlot *this,
        bool a2,
        const GUID *a3,
        const GUID *a4)
{
  __int64 v5; // rax
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v9[5]; // [rsp+38h] [rbp-40h] BYREF
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  bool v13; // [rsp+88h] [rbp+10h] BYREF

  v13 = a2;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x48) != 0 && (qword_1802D0108 & 0x48) == qword_1802D0108 )
  {
    v9[4] = &v13;
    v11 = 0;
    v10 = 1;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802353C5, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)v9);
  }
  Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OnEndScenarioParsing(
    (Microsoft::Diagnostics::AotSlot *)((char *)this + 560),
    a2);
  if ( !v13 )
  {
    v5 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v5 )
      v5 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
    if ( v5
      && !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
            (__int64)this,
            (_QWORD *)this + 1,
            (__int64 *)this + 3,
            0LL,
            0) )
    {
      v6 = *(_QWORD *)this;
      v8 = 0LL;
      v7 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AotSlot *, GUID *, GUID *, __int64 *))(v6 + 32))(
             this,
             &GUID_NULL,
             &GUID_NULL,
             &v8);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          531LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)(unsigned int)v7);
    }
  }
}
