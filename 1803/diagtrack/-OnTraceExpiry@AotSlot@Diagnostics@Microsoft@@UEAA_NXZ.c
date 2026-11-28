/*
 * XREFs of ?OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180149A10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005179C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18013EBC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ??8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x180148A34 (--8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180149EFC (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 *     ?ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x180150108 (-ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV-$shared_ptr@UCacheTraceInf.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::AotSlot::OnTraceExpiry(
        Microsoft::Diagnostics::AotSlot *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  __int64 v5; // rax
  bool v6; // r14
  __int64 v7; // rsi
  __int64 *v8; // rax
  int v9; // eax
  std::_Ref_count_base *v10; // rdx
  char v11; // cl
  __int64 (__fastcall *v12)(Microsoft::Diagnostics::AotSlot *, char *, GUID *, char *, int *); // rax
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  __int64 v15; // rdx
  char v17; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v18; // [rsp+40h] [rbp-C8h] BYREF
  std::_Ref_count_base *v19[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v22[2]; // [rsp+70h] [rbp-98h] BYREF
  int v23; // [rsp+80h] [rbp-88h] BYREF
  __int64 v24; // [rsp+88h] [rbp-80h]
  __int64 v25; // [rsp+90h] [rbp-78h]
  std::_Ref_count_base *v26; // [rsp+A0h] [rbp-68h]
  _BYTE v27[32]; // [rsp+A8h] [rbp-60h] BYREF
  char *v28; // [rsp+C8h] [rbp-40h]
  int v29; // [rsp+D0h] [rbp-38h]
  int v30; // [rsp+D4h] [rbp-34h]
  char *v31; // [rsp+D8h] [rbp-30h]
  int v32; // [rsp+E0h] [rbp-28h]
  int v33; // [rsp+E4h] [rbp-24h]
  _BYTE pData[32]; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v25 = -2LL;
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x40) != 0 && (qword_1802D0108 & 0x40) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180235406, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v17 = 0;
  if ( !*((_BYTE *)this + 554) )
  {
    *(_OWORD *)v19 = 0LL;
    v18 = 0LL;
    v5 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v5 )
      v5 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
    if ( v5 && (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::AotSlot *))(*(_QWORD *)this + 40LL))(this) )
    {
      v6 = Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
             (__int64)this,
             (_QWORD *)this + 1,
             (__int64 *)this + 3,
             (__int64)&v18,
             0) != 0;
      v7 = v18;
      v8 = (__int64 *)Microsoft::Diagnostics::AotSlot::PickAot(this);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        v19,
        v8);
      if ( v26 )
        std::_Ref_count_base::_Decref(v26);
      if ( v6 && v7 && v19[0] && Microsoft::Diagnostics::CacheTraceInfo::operator==((__int64)v19[0], v7) )
      {
        *((_BYTE *)this + 552) = 0;
        Microsoft::Diagnostics::RunningTraceInfo::ExtendExpiration((Microsoft::Diagnostics::AotSlot *)((char *)this + 8));
      }
      else
      {
        v17 = 1;
        *((_BYTE *)this + 552) = 0;
        v20 = 0LL;
        v9 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AotSlot *, GUID *, GUID *, __int64 *))(*(_QWORD *)this + 32LL))(
               this,
               &GUID_NULL,
               &GUID_NULL,
               &v20);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            598LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
            (const char *)(unsigned int)v9);
      }
      v10 = v19[0];
      if ( v19[0] )
      {
        v11 = 1;
        goto LABEL_23;
      }
    }
    else
    {
      v10 = v19[0];
    }
    v11 = 0;
LABEL_23:
    v12 = *(__int64 (__fastcall **)(Microsoft::Diagnostics::AotSlot *, char *, GUID *, char *, int *))(*(_QWORD *)this + 16LL);
    if ( v11 )
    {
      LOBYTE(v22[0]) = 0;
      v22[1] = 0LL;
      v13 = v12(this, (char *)v10 + 40, &GUID_NULL, (char *)v10 + 32, (int *)v22);
      v14 = retaddr;
      if ( v13 < 0 )
      {
        v15 = 606LL;
LABEL_28:
        wil::details::in1diag3::_Log_Hr(
          v14,
          v15,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)(unsigned int)v13);
      }
    }
    else
    {
      v21 = 0LL;
      LOBYTE(v23) = 0;
      v24 = 0LL;
      v13 = v12(this, (char *)&GUID_NULL, &GUID_NULL, (char *)&v21, &v23);
      v14 = retaddr;
      if ( v13 < 0 )
      {
        v15 = 611LL;
        goto LABEL_28;
      }
    }
    if ( *((_QWORD *)&v18 + 1) )
      std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v18 + 1));
    if ( v19[1] )
      std::_Ref_count_base::_Decref(v19[1]);
  }
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x40) != 0 && (qword_1802D0108 & 0x40) == qword_1802D0108 )
  {
    v28 = (char *)this + 554;
    v29 = 1;
    v30 = 0;
    v31 = &v17;
    v32 = 1;
    v33 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180235380, a3, a4, 4u, (EVENT_DATA_DESCRIPTOR *)v27);
  }
  return v17;
}
