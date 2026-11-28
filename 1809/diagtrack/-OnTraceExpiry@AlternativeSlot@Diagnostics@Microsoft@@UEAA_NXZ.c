/*
 * XREFs of ?OnTraceExpiry@AlternativeSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180195E40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180189EC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 */

char __fastcall Microsoft::Diagnostics::AlternativeSlot::OnTraceExpiry(Microsoft::Diagnostics::AlternativeSlot *this)
{
  char v1; // bl
  const GUID *v3; // r8
  const GUID *v4; // r9
  __int64 v5; // rax
  __int128 v6; // xmm0
  char TraceByScenarioIdAndHash; // al
  __int64 v8; // r10
  __int64 (__fastcall *v9)(Microsoft::Diagnostics::AlternativeSlot *, GUID *, GUID *, __int64 *); // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rax
  const GUID *v13; // r8
  const GUID *v14; // r9
  char v16; // [rsp+30h] [rbp-49h] BYREF
  char v17; // [rsp+31h] [rbp-48h] BYREF
  __int64 v18; // [rsp+38h] [rbp-41h] BYREF
  __int64 v19; // [rsp+40h] [rbp-39h] BYREF
  __int64 v20; // [rsp+48h] [rbp-31h] BYREF
  __int128 v21; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v22[32]; // [rsp+60h] [rbp-19h] BYREF
  char *v23; // [rsp+80h] [rbp+7h]
  __int64 v24; // [rsp+88h] [rbp+Fh]
  char *v25; // [rsp+90h] [rbp+17h]
  __int64 v26; // [rsp+98h] [rbp+1Fh]
  _BYTE pData[32]; // [rsp+A0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v1 = 0;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B6EA6, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v5 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  v17 = 1;
  v16 = 0;
  if ( !v5 )
    v5 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v5 )
  {
    v6 = *(_OWORD *)((char *)this + 8);
    v18 = *((_QWORD *)this + 3);
    v21 = v6;
    TraceByScenarioIdAndHash = Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
                                 (__int64)this,
                                 (__int64)&v21,
                                 &v18,
                                 0LL,
                                 0);
    v8 = *(_QWORD *)this;
    if ( TraceByScenarioIdAndHash )
    {
      if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::AlternativeSlot *))(v8 + 40))(this) )
      {
        v16 = 1;
        *((_BYTE *)this + 672) = 0;
        v12 = *(_QWORD *)this;
        v20 = 0LL;
        v10 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AlternativeSlot *, GUID *, GUID *, __int64 *))(v12 + 32))(
                this,
                &GUID_NULL,
                &GUID_NULL,
                &v20);
        if ( v10 < 0 )
        {
          v11 = 663LL;
          goto LABEL_13;
        }
      }
    }
    else
    {
      v9 = *(__int64 (__fastcall **)(Microsoft::Diagnostics::AlternativeSlot *, GUID *, GUID *, __int64 *))(v8 + 32);
      v17 = 0;
      v19 = 0LL;
      v10 = v9(this, &GUID_NULL, &GUID_NULL, &v19);
      if ( v10 < 0 )
      {
        v11 = 656LL;
LABEL_13:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          v11,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)(unsigned int)v10);
      }
    }
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
  {
    v24 = 1LL;
    v23 = &v17;
    v25 = &v16;
    v26 = 1LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B6E58, v13, v14, 4u, (EVENT_DATA_DESCRIPTOR *)v22);
  }
  if ( v16 == 1 || !v17 )
    return 1;
  return v1;
}
