/*
 * XREFs of _lambda_3405c9a2f90c214736d19e0e79d00040_::operator() @ 0x18016BC70
 * Callers:
 *     wil::details::lambda_call__lambda_3405c9a2f90c214736d19e0e79d00040___::_lambda_call__lambda_3405c9a2f90c214736d19e0e79d00040___ @ 0x18016BBF0 (wil--details--lambda_call__lambda_3405c9a2f90c214736d19e0e79d00040___--_lambda_call__lambda_3405.c)
 *     ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18016C220 (-IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18016FB40 (-IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?IsSatisfied@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180171AD0 (-IsSatisfied@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180175B20 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?IsSatisfied@ScriptFilter@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x180177D70 (-IsSatisfied@ScriptFilter@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U-$pair@VDat.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 */

void __fastcall lambda_3405c9a2f90c214736d19e0e79d00040_::operator()(_QWORD *a1)
{
  __int64 v2; // rax
  const GUID *v3; // r9
  int v4; // eax
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  int *v8; // rax
  int v9; // ecx
  int v10; // [rsp+30h] [rbp-69h] BYREF
  int v11; // [rsp+34h] [rbp-65h] BYREF
  int v12; // [rsp+38h] [rbp-61h] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp-59h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v15[16]; // [rsp+80h] [rbp-19h] BYREF
  int *v16; // [rsp+90h] [rbp-9h]
  int v17; // [rsp+98h] [rbp-1h]
  int v18; // [rsp+9Ch] [rbp+3h]
  _DWORD *v19; // [rsp+A0h] [rbp+7h]
  int v20; // [rsp+A8h] [rbp+Fh]
  int v21; // [rsp+ACh] [rbp+13h]
  _QWORD *v22; // [rsp+B0h] [rbp+17h]
  _DWORD v23[2]; // [rsp+B8h] [rbp+1Fh] BYREF
  int *v24; // [rsp+C0h] [rbp+27h]
  int v25; // [rsp+C8h] [rbp+2Fh]
  int v26; // [rsp+CCh] [rbp+33h]
  int *v27; // [rsp+D0h] [rbp+37h]
  int v28; // [rsp+D8h] [rbp+3Fh]
  int v29; // [rsp+DCh] [rbp+43h]

  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000002uLL) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a1 + 72LL))(*a1, v13);
    if ( *(_QWORD *)(v2 + 24) >= 8uLL )
      v2 = *(_QWORD *)v2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, (LPCWSTR)v2);
    v4 = *(_DWORD *)a1[1];
    v18 = 0;
    v10 = v4;
    v16 = &v10;
    v5 = (_QWORD *)*a1;
    v17 = 4;
    v6 = v5 + 3;
    v7 = v5[5];
    if ( v5[6] >= 8uLL )
      v6 = (_QWORD *)*v6;
    v21 = 0;
    v23[1] = 0;
    v19 = v23;
    v23[0] = 2 * v7;
    v8 = (int *)a1[2];
    v20 = 2;
    v22 = v6;
    v9 = *v8;
    v26 = 0;
    v12 = 0;
    v29 = 0;
    v24 = &v11;
    v27 = &v12;
    v11 = v9;
    v25 = 4;
    v28 = 4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DA06B, (LPCGUID)4, v3, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    std::wstring::_Tidy_deallocate((__int64)v13);
  }
}
