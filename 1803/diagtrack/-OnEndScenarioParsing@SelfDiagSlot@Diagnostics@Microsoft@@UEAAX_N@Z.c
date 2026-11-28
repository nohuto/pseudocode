/*
 * XREFs of ?OnEndScenarioParsing@SelfDiagSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x18014F2C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18013EBC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?StopSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014FD80 (-StopSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SelfDiagSlot::OnEndScenarioParsing(
        Microsoft::Diagnostics::SelfDiagSlot *this,
        char a2,
        const GUID *a3,
        const GUID *a4)
{
  __int64 v5; // rax
  int v6; // eax
  unsigned __int64 v7; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v8[5]; // [rsp+38h] [rbp-40h] BYREF
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  char v12; // [rsp+88h] [rbp+10h] BYREF

  v12 = a2;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x48) != 0 && (qword_1802D0108 & 0x48) == qword_1802D0108 )
  {
    v8[4] = &v12;
    v10 = 0;
    v9 = 1;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180235AC4, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)v8);
    a2 = v12;
  }
  if ( !a2 )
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
      v7 = 0LL;
      v6 = Microsoft::Diagnostics::SelfDiagSlot::StopSlotTrace(this, &GUID_NULL, &GUID_NULL, &v7);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          351LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
          (const char *)(unsigned int)v6);
    }
  }
}
