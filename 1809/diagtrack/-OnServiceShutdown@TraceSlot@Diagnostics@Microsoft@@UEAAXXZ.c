/*
 * XREFs of ?OnServiceShutdown@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18018A750
 * Callers:
 *     ?OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180195CF0 (-OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180189EC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceSlot::OnServiceShutdown(Microsoft::Diagnostics::TraceSlot *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  int v4; // ecx
  __int64 v5; // rax
  __int64 v6; // rax
  const GUID *v7; // r8
  const GUID *v8; // r9
  int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // rax
  char v12; // [rsp+38h] [rbp-59h] BYREF
  __int64 v13[2]; // [rsp+48h] [rbp-49h] BYREF
  std::_Ref_count_base *v14[2]; // [rsp+58h] [rbp-39h] BYREF
  __int64 v15; // [rsp+68h] [rbp-29h]
  _BYTE pData[32]; // [rsp+78h] [rbp-19h] BYREF
  int *v17; // [rsp+98h] [rbp+7h]
  int v18; // [rsp+A0h] [rbp+Fh]
  int v19; // [rsp+A4h] [rbp+13h]
  __int64 v20; // [rsp+A8h] [rbp+17h]
  int v21; // [rsp+B0h] [rbp+1Fh] BYREF
  int v22; // [rsp+B4h] [rbp+23h]
  const GUID *v23; // [rsp+B8h] [rbp+27h]
  int v24; // [rsp+C0h] [rbp+2Fh]
  int v25; // [rsp+C4h] [rbp+33h]
  char *v26; // [rsp+C8h] [rbp+37h]
  int v27; // [rsp+D0h] [rbp+3Fh]
  int v28; // [rsp+D4h] [rbp+43h]

  v15 = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
  {
    v4 = *(_DWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data4[16
                                                                                  * *((unsigned __int8 *)this + 336)];
    v5 = *((_QWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data1
         + 2 * *((unsigned __int8 *)this + 336));
    v17 = &v21;
    v18 = 2;
    v19 = 0;
    v20 = v5;
    v21 = 2 * v4;
    v22 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B67F5, v2, v3, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v6 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v6 )
    v6 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v6 )
  {
    v12 = *((_BYTE *)this + 61);
    *(_OWORD *)v14 = 0LL;
    v13[0] = *((_QWORD *)this + 3);
    if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash((__int64)this, (__int64)this + 8, v13, v14, 0) )
    {
      if ( *((_BYTE *)v14[0] + 1) || v12 )
        goto LABEL_16;
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
      {
        v9 = *(_DWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data4[16
                                                                                      * *((unsigned __int8 *)this + 336)];
        v10 = *((_QWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data1
              + 2 * *((unsigned __int8 *)this + 336));
        v17 = &v21;
        v18 = 2;
        v19 = 0;
        v20 = v10;
        v21 = 2 * v9;
        v22 = 0;
        v23 = v8;
        v24 = 1;
        v25 = 0;
        v26 = &v12;
        v27 = 1;
        v28 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B6786, v7, v8, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      LODWORD(v13[0]) = 16843009;
    }
    else
    {
      LODWORD(v13[0]) = 65793;
    }
    v11 = *(_QWORD *)this;
    BYTE4(v13[0]) = 1;
    (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64 *))(v11 + 184))(this, v13);
LABEL_16:
    if ( v14[1] )
      std::_Ref_count_base::_Decref(v14[1]);
  }
}
