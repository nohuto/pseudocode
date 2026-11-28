/*
 * XREFs of ?OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1801A2320
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800149B0 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180190720 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ??8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x1801A1138 (--8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x1801A2804 (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 *     ?ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801A9970 (-ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV-$shared_ptr@UCacheTraceInf.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::AotSlot::OnTraceExpiry(Microsoft::Diagnostics::AotSlot *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  __int64 v4; // rax
  bool v5; // r14
  __int64 v6; // rsi
  __int64 *v7; // rax
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rax
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  const GUID *v15; // r8
  const GUID *v16; // r9
  char v18; // [rsp+38h] [rbp-89h] BYREF
  char v19; // [rsp+39h] [rbp-88h] BYREF
  char v20; // [rsp+3Ah] [rbp-87h] BYREF
  int v21[4]; // [rsp+40h] [rbp-81h] BYREF
  std::_Ref_count_base *v22[2]; // [rsp+50h] [rbp-71h] BYREF
  __int64 v23; // [rsp+60h] [rbp-61h] BYREF
  __int64 v24; // [rsp+68h] [rbp-59h] BYREF
  _QWORD v25[2]; // [rsp+70h] [rbp-51h] BYREF
  std::_Ref_count_base *v26; // [rsp+88h] [rbp-39h]
  _BYTE v27[32]; // [rsp+98h] [rbp-29h] BYREF
  char *v28; // [rsp+B8h] [rbp-9h]
  int v29; // [rsp+C0h] [rbp-1h]
  int v30; // [rsp+C4h] [rbp+3h]
  char *v31; // [rsp+C8h] [rbp+7h]
  int v32; // [rsp+D0h] [rbp+Fh]
  int v33; // [rsp+D4h] [rbp+13h]
  _BYTE pData[32]; // [rsp+D8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v25[1] = -2LL;
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E6342, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v18 = 0;
  if ( !*((_BYTE *)this + 850) )
  {
    *(_OWORD *)v22 = 0LL;
    *(_OWORD *)v21 = 0LL;
    v4 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v4 )
      v4 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
    if ( !v4 || !(*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::AotSlot *))(*(_QWORD *)this + 40LL))(this) )
      goto LABEL_21;
    v23 = *((_QWORD *)this + 3);
    v5 = Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash((__int64)this, (__int64)this + 8, &v23, v21, 0) != 0;
    v6 = *(_QWORD *)v21;
    v7 = (__int64 *)Microsoft::Diagnostics::AotSlot::PickAot(this);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      v22,
      v7);
    if ( v26 )
      std::_Ref_count_base::_Decref(v26);
    if ( v5 && v6 && v22[0] && Microsoft::Diagnostics::CacheTraceInfo::operator==((__int64)v22[0], v6) )
    {
      *((_BYTE *)this + 848) = 0;
      Microsoft::Diagnostics::RunningTraceInfo::ExtendExpiration((Microsoft::Diagnostics::AotSlot *)((char *)this + 8));
    }
    else
    {
      v18 = 1;
      *((_BYTE *)this + 848) = 0;
      v8 = *(_QWORD *)this;
      v24 = 0LL;
      v9 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AotSlot *, GUID *, GUID *, __int64 *))(v8 + 32))(
             this,
             &GUID_NULL,
             &GUID_NULL,
             &v24);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          617LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)(unsigned int)v9);
    }
    if ( v22[0] )
    {
      v10 = *(_QWORD *)this;
      v19 = 0;
      v11 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AotSlot *, char *, GUID *, char *, char *))(v10 + 16))(
              this,
              (char *)v22[0] + 36,
              &GUID_NULL,
              (char *)v22[0] + 24,
              &v19);
      v12 = retaddr;
      if ( v11 < 0 )
      {
        v13 = 625LL;
LABEL_23:
        wil::details::in1diag3::_Log_Hr(
          v12,
          v13,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)(unsigned int)v11);
      }
    }
    else
    {
LABEL_21:
      v14 = *(_QWORD *)this;
      v25[0] = 0LL;
      v20 = 0;
      v11 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AotSlot *, GUID *, GUID *, _QWORD *, char *))(v14 + 16))(
              this,
              &GUID_NULL,
              &GUID_NULL,
              v25,
              &v20);
      v12 = retaddr;
      if ( v11 < 0 )
      {
        v13 = 630LL;
        goto LABEL_23;
      }
    }
    if ( *(_QWORD *)&v21[2] )
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v21[2]);
    if ( v22[1] )
      std::_Ref_count_base::_Decref(v22[1]);
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
  {
    v28 = (char *)this + 850;
    v29 = 1;
    v30 = 0;
    v31 = &v18;
    v32 = 1;
    v33 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E62BC, v15, v16, 4u, (EVENT_DATA_DESCRIPTOR *)v27);
  }
  return v18;
}
