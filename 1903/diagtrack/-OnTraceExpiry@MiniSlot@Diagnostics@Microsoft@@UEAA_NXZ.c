/*
 * XREFs of ?OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1801A5F90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180049B44 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180190AF0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ??8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x1801A1588 (--8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z.c)
 *     ?GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1801A597C (-GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTrace.c)
 *     ?ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801A9D60 (-ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV-$shared_ptr@UCacheTraceInf.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::MiniSlot::OnTraceExpiry(Microsoft::Diagnostics::MiniSlot *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  __int64 v4; // rax
  bool v5; // di
  __int64 *ValidRandomWeightedMiniTrace; // rax
  std::_Ref_count_base *v7; // rdi
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rax
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  const GUID *v15; // r8
  const GUID *v16; // r9
  char v17; // bl
  char v19; // [rsp+38h] [rbp-69h] BYREF
  char v20; // [rsp+39h] [rbp-68h] BYREF
  int v21; // [rsp+3Ah] [rbp-67h] BYREF
  std::_Ref_count_base *v22[2]; // [rsp+40h] [rbp-61h] BYREF
  std::_Ref_count_base *v23[2]; // [rsp+50h] [rbp-51h] BYREF
  __int64 v24; // [rsp+60h] [rbp-41h] BYREF
  __int64 v25; // [rsp+68h] [rbp-39h] BYREF
  _QWORD v26[2]; // [rsp+70h] [rbp-31h] BYREF
  __int64 v27; // [rsp+80h] [rbp-21h] BYREF
  std::_Ref_count_base *v28; // [rsp+88h] [rbp-19h]
  char v29[32]; // [rsp+90h] [rbp-11h] BYREF
  char *v30; // [rsp+B0h] [rbp+Fh]
  int v31; // [rsp+B8h] [rbp+17h]
  int v32; // [rsp+BCh] [rbp+1Bh]
  char pData[32]; // [rsp+C0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v26[1] = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DFBC5, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  *(_OWORD *)v22 = 0LL;
  *(_OWORD *)v23 = 0LL;
  v19 = 0;
  v4 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v4 )
    v4 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v4 || !(*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::MiniSlot *))(*(_QWORD *)this + 40LL))(this) )
    goto LABEL_21;
  v24 = *((_QWORD *)this + 3);
  v5 = Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash((__int64)this, (__int64)this + 8, &v24, v23, 0) != 0;
  ValidRandomWeightedMiniTrace = Microsoft::Diagnostics::MiniSlot::GetValidRandomWeightedMiniTrace(this, &v27);
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    v22,
    ValidRandomWeightedMiniTrace);
  if ( v28 )
    std::_Ref_count_base::_Decref(v28);
  if ( v5
    && v23[0]
    && (v7 = v22[0]) != 0LL
    && Microsoft::Diagnostics::CacheTraceInfo::operator==((__int64)v22[0], (__int64)v23[0]) )
  {
    Microsoft::Diagnostics::RunningTraceInfo::ExtendExpiration((Microsoft::Diagnostics::MiniSlot *)((char *)this + 8));
  }
  else
  {
    v19 = 1;
    *((_BYTE *)this + 848) = 0;
    v8 = *(_QWORD *)this;
    v25 = 0LL;
    v9 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::MiniSlot *, GUID *, GUID *, __int64 *))(v8 + 32))(
           this,
           &GUID_NULL,
           &GUID_NULL,
           &v25);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        812LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)(unsigned int)v9);
    v7 = v22[0];
  }
  if ( v7 )
  {
    v10 = *(_QWORD *)this;
    v20 = 0;
    v11 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::MiniSlot *, __int64, GUID *, __int64, char *))(v10 + 16))(
            this,
            (__int64)v7 + 36,
            &GUID_NULL,
            (__int64)v7 + 24,
            &v20);
    v12 = retaddr;
    if ( v11 < 0 )
    {
      v13 = 820LL;
LABEL_23:
      wil::details::in1diag3::_Log_Hr(
        v12,
        v13,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)(unsigned int)v11);
    }
  }
  else
  {
LABEL_21:
    v14 = *(_QWORD *)this;
    v26[0] = 0LL;
    LOBYTE(v21) = 0;
    v11 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::MiniSlot *, GUID *, GUID *, _QWORD *, int *))(v14 + 16))(
            this,
            &GUID_NULL,
            &GUID_NULL,
            v26,
            &v21);
    v12 = retaddr;
    if ( v11 < 0 )
    {
      v13 = 825LL;
      goto LABEL_23;
    }
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
  {
    v30 = &v19;
    v31 = 1;
    v32 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DFBF1, v15, v16, 3u, (EVENT_DATA_DESCRIPTOR *)v29);
  }
  v17 = v19;
  if ( v23[1] )
    std::_Ref_count_base::_Decref(v23[1]);
  if ( v22[1] )
    std::_Ref_count_base::_Decref(v22[1]);
  return v17;
}
