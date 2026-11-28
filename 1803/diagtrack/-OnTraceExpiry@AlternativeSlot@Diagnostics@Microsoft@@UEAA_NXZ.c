/*
 * XREFs of ?OnTraceExpiry@AlternativeSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180145A20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18013EBC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 */

char __fastcall Microsoft::Diagnostics::AlternativeSlot::OnTraceExpiry(
        Microsoft::Diagnostics::AlternativeSlot *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  char v5; // bl
  __int64 v6; // rax
  __int128 v7; // xmm0
  char TraceByScenarioIdAndHash; // al
  __int64 v9; // r10
  __int64 (__fastcall *v10)(Microsoft::Diagnostics::AlternativeSlot *, GUID *, GUID *, __int64 *); // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rax
  char v15; // [rsp+30h] [rbp-49h] BYREF
  char v16; // [rsp+31h] [rbp-48h] BYREF
  __int64 v17; // [rsp+38h] [rbp-41h] BYREF
  __int64 v18; // [rsp+40h] [rbp-39h] BYREF
  __int64 v19; // [rsp+48h] [rbp-31h] BYREF
  __int128 v20; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v21[32]; // [rsp+60h] [rbp-19h] BYREF
  char *v22; // [rsp+80h] [rbp+7h]
  __int64 v23; // [rsp+88h] [rbp+Fh]
  char *v24; // [rsp+90h] [rbp+17h]
  __int64 v25; // [rsp+98h] [rbp+1Fh]
  _BYTE pData[32]; // [rsp+A0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x40) != 0 && (qword_1802D0108 & 0x40) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180234D16, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v5 = 0;
  v6 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  v16 = 1;
  v15 = 0;
  if ( !v6 )
    v6 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v6 )
  {
    v7 = *(_OWORD *)((char *)this + 8);
    v17 = *((_QWORD *)this + 3);
    v20 = v7;
    TraceByScenarioIdAndHash = Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
                                 (__int64)this,
                                 &v20,
                                 &v17,
                                 0LL,
                                 0);
    v9 = *(_QWORD *)this;
    if ( TraceByScenarioIdAndHash )
    {
      if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::AlternativeSlot *))(v9 + 40))(this) )
      {
        v15 = 1;
        *((_BYTE *)this + 552) = 0;
        v13 = *(_QWORD *)this;
        v19 = 0LL;
        v11 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AlternativeSlot *, GUID *, GUID *, __int64 *))(v13 + 32))(
                this,
                &GUID_NULL,
                &GUID_NULL,
                &v19);
        if ( v11 < 0 )
        {
          v12 = 663LL;
          goto LABEL_14;
        }
      }
    }
    else
    {
      v10 = *(__int64 (__fastcall **)(Microsoft::Diagnostics::AlternativeSlot *, GUID *, GUID *, __int64 *))(v9 + 32);
      v16 = 0;
      v18 = 0LL;
      v11 = v10(this, &GUID_NULL, &GUID_NULL, &v18);
      if ( v11 < 0 )
      {
        v12 = 656LL;
LABEL_14:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          v12,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)(unsigned int)v11);
      }
    }
  }
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x40) != 0 && (qword_1802D0108 & 0x40) == qword_1802D0108 )
  {
    v23 = 1LL;
    v22 = &v16;
    v24 = &v15;
    v25 = 1LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180234DC3, a3, a4, 4u, (EVENT_DATA_DESCRIPTOR *)v21);
  }
  if ( v15 == 1 || !v16 )
    return 1;
  return v5;
}
