/*
 * XREFs of ?OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x18019DA90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180189EC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ??8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x180199168 (--8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z.c)
 *     ?GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18019D46C (-GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTrace.c)
 *     ?ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801A17C0 (-ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV-$shared_ptr@UCacheTraceInf.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::MiniSlot::OnTraceExpiry(Microsoft::Diagnostics::MiniSlot *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  __int64 v4; // rax
  bool v5; // bl
  __int64 *ValidRandomWeightedMiniTrace; // rax
  std::_Ref_count_base *v7; // rbx
  int v8; // eax
  char v9; // cl
  __int64 (__fastcall *v10)(Microsoft::Diagnostics::MiniSlot *, char *, GUID *, char *, char *); // rax
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rdx
  const GUID *v14; // r8
  const GUID *v15; // r9
  char v16; // bl
  char v18; // [rsp+38h] [rbp-69h] BYREF
  char v19; // [rsp+39h] [rbp-68h] BYREF
  int v20; // [rsp+3Ah] [rbp-67h] BYREF
  std::_Ref_count_base *v21[2]; // [rsp+40h] [rbp-61h] BYREF
  std::_Ref_count_base *v22[2]; // [rsp+50h] [rbp-51h] BYREF
  __int64 v23; // [rsp+60h] [rbp-41h] BYREF
  __int64 v24; // [rsp+68h] [rbp-39h] BYREF
  _QWORD v25[2]; // [rsp+70h] [rbp-31h] BYREF
  __int64 v26; // [rsp+80h] [rbp-21h] BYREF
  std::_Ref_count_base *v27; // [rsp+88h] [rbp-19h]
  char v28[32]; // [rsp+90h] [rbp-11h] BYREF
  char *v29; // [rsp+B0h] [rbp+Fh]
  int v30; // [rsp+B8h] [rbp+17h]
  int v31; // [rsp+BCh] [rbp+1Bh]
  char pData[32]; // [rsp+C0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v25[1] = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B7800, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  *(_OWORD *)v21 = 0LL;
  *(_OWORD *)v22 = 0LL;
  v18 = 0;
  v4 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v4 )
    v4 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v4 && (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::MiniSlot *))(*(_QWORD *)this + 40LL))(this) )
  {
    v23 = *((_QWORD *)this + 3);
    v5 = Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash((__int64)this, (__int64)this + 8, &v23, v22, 0) != 0;
    ValidRandomWeightedMiniTrace = Microsoft::Diagnostics::MiniSlot::GetValidRandomWeightedMiniTrace(this, &v26);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      v21,
      ValidRandomWeightedMiniTrace);
    if ( v27 )
      std::_Ref_count_base::_Decref(v27);
    if ( v5
      && v22[0]
      && (v7 = v21[0]) != 0LL
      && Microsoft::Diagnostics::CacheTraceInfo::operator==((__int64)v21[0], (__int64)v22[0]) )
    {
      Microsoft::Diagnostics::RunningTraceInfo::ExtendExpiration((Microsoft::Diagnostics::MiniSlot *)((char *)this + 8));
    }
    else
    {
      v18 = 1;
      *((_BYTE *)this + 672) = 0;
      v24 = 0LL;
      v8 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::MiniSlot *, GUID *, GUID *, __int64 *))(*(_QWORD *)this + 32LL))(
             this,
             &GUID_NULL,
             &GUID_NULL,
             &v24);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          815LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
          (const char *)(unsigned int)v8);
      v7 = v21[0];
    }
    if ( v7 )
    {
      v9 = 1;
      goto LABEL_22;
    }
  }
  else
  {
    v7 = v21[0];
  }
  v9 = 0;
LABEL_22:
  v10 = *(__int64 (__fastcall **)(Microsoft::Diagnostics::MiniSlot *, char *, GUID *, char *, char *))(*(_QWORD *)this + 16LL);
  if ( v9 )
  {
    v19 = 0;
    v11 = v10(this, (char *)v7 + 36, &GUID_NULL, (char *)v7 + 24, &v19);
    v12 = retaddr;
    if ( v11 < 0 )
    {
      v13 = 823LL;
LABEL_27:
      wil::details::in1diag3::_Log_Hr(
        v12,
        v13,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)(unsigned int)v11);
    }
  }
  else
  {
    v25[0] = 0LL;
    LOBYTE(v20) = 0;
    v11 = v10(this, (char *)&GUID_NULL, &GUID_NULL, (char *)v25, (char *)&v20);
    v12 = retaddr;
    if ( v11 < 0 )
    {
      v13 = 828LL;
      goto LABEL_27;
    }
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
  {
    v29 = &v18;
    v30 = 1;
    v31 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B77C8, v14, v15, 3u, (EVENT_DATA_DESCRIPTOR *)v28);
  }
  v16 = v18;
  if ( v22[1] )
    std::_Ref_count_base::_Decref(v22[1]);
  if ( v21[1] )
    std::_Ref_count_base::_Decref(v21[1]);
  return v16;
}
