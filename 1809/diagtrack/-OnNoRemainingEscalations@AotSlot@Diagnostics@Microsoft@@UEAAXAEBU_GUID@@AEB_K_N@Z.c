/*
 * XREFs of ?OnNoRemainingEscalations@AotSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x18019A020
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044E54 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180189EC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?OnNoRemainingEscalations@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEB_K@Z @ 0x1801A42D8 (-OnNoRemainingEscalations@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@A.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AotSlot::OnNoRemainingEscalations(
        Microsoft::Diagnostics::AotSlot *this,
        const struct _GUID *a2,
        unsigned __int64 *a3,
        char a4)
{
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  __int64 v11; // r9
  UINT32 cData; // [rsp+20h] [rbp-A8h]
  std::_Ref_count_base *v13[2]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v14; // [rsp+40h] [rbp-88h]
  _BYTE pData[32]; // [rsp+50h] [rbp-78h] BYREF
  const struct _GUID *v16; // [rsp+70h] [rbp-58h]
  int v17; // [rsp+78h] [rbp-50h]
  int v18; // [rsp+7Ch] [rbp-4Ch]
  unsigned __int64 *v19; // [rsp+80h] [rbp-48h]
  int v20; // [rsp+88h] [rbp-40h]
  int v21; // [rsp+8Ch] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v14 = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
  {
    v16 = a2;
    v17 = 16;
    v18 = 0;
    v19 = a3;
    v20 = 8;
    v21 = 0;
    TlgWrite(v8, &unk_1802B746C, v9, v10, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *(_OWORD *)v13 = 0LL;
  if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
          (__int64)this,
          (__int64)a2,
          (__int64 *)a3,
          v13,
          0) )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      505LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
      (const char *)0x139F);
    __debugbreak();
  }
  Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OnNoRemainingEscalations(
    (Microsoft::Diagnostics::AotSlot *)((char *)this + 680),
    a2,
    a3);
  LOBYTE(cData) = 0;
  LOBYTE(v11) = a4;
  (*(void (__fastcall **)(Microsoft::Diagnostics::AotSlot *, const struct _GUID *, _QWORD, __int64, UINT32))(*(_QWORD *)this + 176LL))(
    this,
    a2,
    *a3,
    v11,
    cData);
  if ( v13[1] )
    std::_Ref_count_base::_Decref(v13[1]);
}
