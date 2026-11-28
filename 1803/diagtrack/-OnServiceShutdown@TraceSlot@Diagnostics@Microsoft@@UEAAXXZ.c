/*
 * XREFs of ?OnServiceShutdown@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18013F340
 * Callers:
 *     ?OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801458C0 (-OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18013EBC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceSlot::OnServiceShutdown(Microsoft::Diagnostics::TraceSlot *this)
{
  char *v2; // rdx
  LPCGUID v3; // r8
  LPCGUID v4; // r9
  __int64 v5; // rax
  char *v6; // rdx
  __int64 v7; // r10
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  __int64 v10; // rax
  int v11; // [rsp+38h] [rbp-39h] BYREF
  char v12; // [rsp+3Ch] [rbp-35h]
  char v13; // [rsp+48h] [rbp-29h] BYREF
  std::_Ref_count_base *v14[2]; // [rsp+50h] [rbp-21h] BYREF
  __int64 v15; // [rsp+60h] [rbp-11h]
  _BYTE pData[32]; // [rsp+68h] [rbp-9h] BYREF
  _BYTE v17[16]; // [rsp+88h] [rbp+17h] BYREF
  __int64 v18; // [rsp+98h] [rbp+27h]
  int v19; // [rsp+A0h] [rbp+2Fh]
  int v20; // [rsp+A4h] [rbp+33h]
  char *v21; // [rsp+A8h] [rbp+37h]
  int v22; // [rsp+B0h] [rbp+3Fh]
  int v23; // [rsp+B4h] [rbp+43h]

  v15 = -2LL;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x50) != 0 && (qword_1802D0108 & 0x50) == qword_1802D0108 )
  {
    v2 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames[32 * *((unsigned __int8 *)this + 556)];
    if ( *((_QWORD *)v2 + 3) >= 8uLL )
      v2 = *(char **)v2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, (LPCWSTR)v2);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023462F, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v5 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v5 )
    v5 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v5 )
  {
    v13 = *((_BYTE *)this + 61);
    *(_OWORD *)v14 = 0LL;
    if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
           (__int64)this,
           (_QWORD *)this + 1,
           (__int64 *)this + 3,
           (__int64)v14,
           0) )
    {
      if ( *((_BYTE *)v14[0] + 1) || v13 )
        goto LABEL_22;
      if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x50) != 0 && (qword_1802D0108 & 0x50) == qword_1802D0108 )
      {
        v6 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames[32 * *((unsigned __int8 *)this + 556)];
        if ( *((_QWORD *)v6 + 3) >= 8uLL )
          v6 = *(char **)v6;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, (LPCWSTR)v6);
        v18 = v7;
        v19 = 1;
        v20 = 0;
        v21 = &v13;
        v22 = 1;
        v23 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802346A6, v8, v9, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v11 = 16843009;
    }
    else
    {
      v11 = 65793;
    }
    v10 = *(_QWORD *)this;
    v12 = 1;
    (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, int *))(v10 + 160))(this, &v11);
LABEL_22:
    if ( v14[1] )
      std::_Ref_count_base::_Decref(v14[1]);
  }
}
