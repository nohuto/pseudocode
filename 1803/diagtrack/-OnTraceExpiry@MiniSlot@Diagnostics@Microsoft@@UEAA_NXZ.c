/*
 * XREFs of ?OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x18014D170
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18013EBC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18014CC04 (-GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTrace.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::MiniSlot::OnTraceExpiry(
        Microsoft::Diagnostics::MiniSlot *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  __int64 v5; // rax
  int v6; // eax
  int v7; // eax
  const GUID *v8; // r8
  const GUID *v9; // r9
  char v10; // bl
  char v12; // [rsp+38h] [rbp-69h] BYREF
  __int64 v13; // [rsp+40h] [rbp-61h] BYREF
  __int64 v14; // [rsp+48h] [rbp-59h] BYREF
  int v15; // [rsp+50h] [rbp-51h] BYREF
  __int64 v16; // [rsp+58h] [rbp-49h]
  std::_Ref_count_base *v17[2]; // [rsp+60h] [rbp-41h] BYREF
  __int64 v18; // [rsp+70h] [rbp-31h]
  __int64 v19; // [rsp+78h] [rbp-29h] BYREF
  std::_Ref_count_base *v20; // [rsp+80h] [rbp-21h]
  __int128 v21; // [rsp+88h] [rbp-19h]
  char v22[32]; // [rsp+98h] [rbp-9h] BYREF
  char *v23; // [rsp+B8h] [rbp+17h]
  int v24; // [rsp+C0h] [rbp+1Fh]
  int v25; // [rsp+C4h] [rbp+23h]
  char pData[32]; // [rsp+C8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v18 = -2LL;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x40) != 0 && (qword_1802D0108 & 0x40) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802357AA, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v21 = 0LL;
  *(_OWORD *)v17 = 0LL;
  v12 = 0;
  v5 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v5 )
    v5 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v5 && (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::MiniSlot *))(*(_QWORD *)this + 40LL))(this) )
  {
    Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
      (__int64)this,
      (_QWORD *)this + 1,
      (__int64 *)this + 3,
      (__int64)v17,
      0);
    Microsoft::Diagnostics::MiniSlot::GetValidRandomWeightedMiniTrace(this, &v19);
    v12 = 1;
    *((_BYTE *)this + 552) = 0;
    v13 = 0LL;
    v6 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::MiniSlot *, GUID *, GUID *, __int64 *))(*(_QWORD *)this
                                                                                                  + 32LL))(
           this,
           &GUID_NULL,
           &GUID_NULL,
           &v13);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        695LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)(unsigned int)v6);
    if ( v20 )
      std::_Ref_count_base::_Decref(v20);
  }
  v14 = 0LL;
  LOBYTE(v15) = 0;
  v16 = 0LL;
  v7 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::MiniSlot *, GUID *, GUID *, __int64 *, int *))(*(_QWORD *)this + 16LL))(
         this,
         &GUID_NULL,
         &GUID_NULL,
         &v14,
         &v15);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      707LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
      (const char *)(unsigned int)v7);
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x40) != 0 && (qword_1802D0108 & 0x40) == qword_1802D0108 )
  {
    v23 = &v12;
    v24 = 1;
    v25 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180235772, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)v22);
  }
  v10 = v12;
  if ( v17[1] )
    std::_Ref_count_base::_Decref(v17[1]);
  return v10;
}
