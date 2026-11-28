/*
 * XREFs of _lambda_4e7fc62370c83f6d5b48f9991ce09348_::operator() @ 0x1801725B0
 * Callers:
 *     wil::details::lambda_call__lambda_4e7fc62370c83f6d5b48f9991ce09348___::_lambda_call__lambda_4e7fc62370c83f6d5b48f9991ce09348___ @ 0x180172590 (wil--details--lambda_call__lambda_4e7fc62370c83f6d5b48f9991ce09348___--_lambda_call__lambda_4e7f.c)
 *     ?IsSatisfied@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x180172AE0 (-IsSatisfied@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

void __fastcall lambda_4e7fc62370c83f6d5b48f9991ce09348_::operator()(_QWORD *a1)
{
  __int64 v2; // rax
  const WCHAR *v3; // rdx
  const GUID *v4; // r9
  int v5; // eax
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  int *v9; // rax
  int v10; // ecx
  int v11; // [rsp+30h] [rbp-79h] BYREF
  int v12; // [rsp+34h] [rbp-75h] BYREF
  int v13; // [rsp+38h] [rbp-71h] BYREF
  _BYTE v14[32]; // [rsp+40h] [rbp-69h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-49h] BYREF
  _BYTE v16[16]; // [rsp+80h] [rbp-29h] BYREF
  _BYTE v17[16]; // [rsp+90h] [rbp-19h] BYREF
  int *v18; // [rsp+A0h] [rbp-9h]
  int v19; // [rsp+A8h] [rbp-1h]
  int v20; // [rsp+ACh] [rbp+3h]
  _DWORD *v21; // [rsp+B0h] [rbp+7h]
  int v22; // [rsp+B8h] [rbp+Fh]
  int v23; // [rsp+BCh] [rbp+13h]
  _QWORD *v24; // [rsp+C0h] [rbp+17h]
  _DWORD v25[2]; // [rsp+C8h] [rbp+1Fh] BYREF
  int *v26; // [rsp+D0h] [rbp+27h]
  int v27; // [rsp+D8h] [rbp+2Fh]
  int v28; // [rsp+DCh] [rbp+33h]
  int *v29; // [rsp+E0h] [rbp+37h]
  int v30; // [rsp+E8h] [rbp+3Fh]
  int v31; // [rsp+ECh] [rbp+43h]

  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000002uLL) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a1 + 72LL))(*a1, v14);
    if ( *(_QWORD *)(v2 + 24) >= 8uLL )
      v2 = *(_QWORD *)v2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, (LPCWSTR)v2);
    v3 = (const WCHAR *)a1[1];
    if ( *((_QWORD *)v3 + 3) >= 8uLL )
      v3 = *(const WCHAR **)v3;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v3);
    v5 = *(_DWORD *)a1[2];
    v20 = 0;
    v11 = v5;
    v18 = &v11;
    v6 = (_QWORD *)*a1;
    v19 = 4;
    v7 = v6 + 3;
    v8 = v6[5];
    if ( v6[6] >= 8uLL )
      v7 = (_QWORD *)*v7;
    v23 = 0;
    v25[1] = 0;
    v21 = v25;
    v25[0] = 2 * v8;
    v9 = (int *)a1[3];
    v22 = 2;
    v24 = v7;
    v10 = *v9;
    v28 = 0;
    v13 = 0;
    v31 = 0;
    v26 = &v12;
    v29 = &v13;
    v12 = v10;
    v27 = 4;
    v30 = 4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E4525, (LPCGUID)4, v4, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
    std::wstring::_Tidy_deallocate((__int64)v14);
  }
}
