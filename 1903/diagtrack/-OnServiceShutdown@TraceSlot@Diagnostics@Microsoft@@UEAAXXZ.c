/*
 * XREFs of ?OnServiceShutdown@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180191380
 * Callers:
 *     ?OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18019E340 (-OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180190AF0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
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
  char v11; // [rsp+38h] [rbp-59h] BYREF
  int v12; // [rsp+3Ch] [rbp-55h]
  __int16 v13; // [rsp+40h] [rbp-51h]
  __int64 v14[2]; // [rsp+48h] [rbp-49h] BYREF
  std::_Ref_count_base *v15[2]; // [rsp+58h] [rbp-39h] BYREF
  __int64 v16; // [rsp+68h] [rbp-29h]
  _BYTE pData[32]; // [rsp+78h] [rbp-19h] BYREF
  int *v18; // [rsp+98h] [rbp+7h]
  __int64 v19; // [rsp+A0h] [rbp+Fh]
  __int64 v20; // [rsp+A8h] [rbp+17h]
  int v21; // [rsp+B0h] [rbp+1Fh] BYREF
  int v22; // [rsp+B4h] [rbp+23h]
  const GUID *v23; // [rsp+B8h] [rbp+27h]
  __int64 v24; // [rsp+C0h] [rbp+2Fh]
  char *v25; // [rsp+C8h] [rbp+37h]
  __int64 v26; // [rsp+D0h] [rbp+3Fh]

  v16 = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
  {
    v4 = *(_DWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data4[16
                                                                                  * *((unsigned __int8 *)this + 336)];
    v5 = *((_QWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data1
         + 2 * *((unsigned __int8 *)this + 336));
    v18 = &v21;
    v19 = 2LL;
    v20 = v5;
    v21 = 2 * v4;
    v22 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DE9C0, v2, v3, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v6 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v6 )
    v6 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v6 )
  {
    v11 = *((_BYTE *)this + 61);
    *(_OWORD *)v15 = 0LL;
    v14[0] = *((_QWORD *)this + 3);
    if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash((__int64)this, (__int64)this + 8, v14, v15, 0) )
    {
      if ( *((_BYTE *)v15[0] + 1) || v11 )
        goto LABEL_16;
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
      {
        v9 = *(_DWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data4[16
                                                                                      * *((unsigned __int8 *)this + 336)];
        v10 = *((_QWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data1
              + 2 * *((unsigned __int8 *)this + 336));
        v18 = &v21;
        v19 = 2LL;
        v20 = v10;
        v21 = 2 * v9;
        v22 = 0;
        v23 = v8;
        v24 = 1LL;
        v25 = &v11;
        v26 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DE9FB, v7, v8, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v12 = 16843009;
      v13 = 1;
      LODWORD(v14[0]) = 16843009;
      WORD2(v14[0]) = 1;
    }
    else
    {
      v12 = 65793;
      v13 = 1;
      LODWORD(v14[0]) = 65793;
      WORD2(v14[0]) = 1;
    }
    (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64 *))(*(_QWORD *)this + 184LL))(this, v14);
LABEL_16:
    if ( v15[1] )
      std::_Ref_count_base::_Decref(v15[1]);
  }
}
