/*
 * XREFs of ?OnNoRemainingEscalations@AotSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1801498C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D8F84 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18013EBC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?OnNoRemainingEscalations@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEB_K@Z @ 0x180151FCC (-OnNoRemainingEscalations@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@A.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AotSlot::OnNoRemainingEscalations(
        Microsoft::Diagnostics::AotSlot *this,
        struct _GUID *a2,
        GUID *a3,
        const GUID *a4)
{
  char v4; // bp
  __int64 v8; // r9
  UINT32 cData; // [rsp+20h] [rbp-A8h]
  std::_Ref_count_base *v10[2]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v11; // [rsp+40h] [rbp-88h]
  _QWORD pData[5]; // [rsp+50h] [rbp-78h] BYREF
  int v13; // [rsp+78h] [rbp-50h]
  int v14; // [rsp+7Ch] [rbp-4Ch]
  GUID *v15; // [rsp+80h] [rbp-48h]
  int v16; // [rsp+88h] [rbp-40h]
  int v17; // [rsp+8Ch] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v11 = -2LL;
  v4 = (char)a4;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x44) != 0 && (qword_1802D0108 & 0x44) == qword_1802D0108 )
  {
    pData[4] = a2;
    v13 = 16;
    v14 = 0;
    v15 = a3;
    v16 = 8;
    v17 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802354C2, a3, a4, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *(_OWORD *)v10 = 0LL;
  if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
          (__int64)this,
          a2,
          (__int64 *)a3,
          (__int64)v10,
          0) )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      490LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
      (const char *)0x139F);
    __debugbreak();
  }
  Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OnNoRemainingEscalations(
    (Microsoft::Diagnostics::AotSlot *)((char *)this + 560),
    a2,
    (const unsigned __int64 *)&a3->Data1);
  LOBYTE(cData) = 0;
  LOBYTE(v8) = v4;
  (*(void (__fastcall **)(Microsoft::Diagnostics::AotSlot *, struct _GUID *, _QWORD, __int64, UINT32))(*(_QWORD *)this + 152LL))(
    this,
    a2,
    *(_QWORD *)&a3->Data1,
    v8,
    cData);
  if ( v10[1] )
    std::_Ref_count_base::_Decref(v10[1]);
}
