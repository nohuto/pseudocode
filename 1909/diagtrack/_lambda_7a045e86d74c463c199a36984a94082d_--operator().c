/*
 * XREFs of _lambda_7a045e86d74c463c199a36984a94082d_::operator() @ 0x180166B04
 * Callers:
 *     wil::details::lambda_call__lambda_7a045e86d74c463c199a36984a94082d___::_lambda_call__lambda_7a045e86d74c463c199a36984a94082d___ @ 0x180166AC8 (wil--details--lambda_call__lambda_7a045e86d74c463c199a36984a94082d___--_lambda_call__lambda_7a04.c)
 *     ?IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x180167B00 (-IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U-$.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

void __fastcall lambda_7a045e86d74c463c199a36984a94082d_::operator()(_QWORD *a1)
{
  __int64 v2; // rax
  const WCHAR *v3; // rdx
  const WCHAR *v4; // rdx
  const GUID *v5; // r9
  int v6; // eax
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  int *v10; // rax
  int v11; // ecx
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+34h] [rbp-CCh] BYREF
  int v14; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v15[32]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v17[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v18[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v19[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v20; // [rsp+B0h] [rbp-50h]
  int v21; // [rsp+B8h] [rbp-48h]
  int v22; // [rsp+BCh] [rbp-44h]
  _DWORD *v23; // [rsp+C0h] [rbp-40h]
  int v24; // [rsp+C8h] [rbp-38h]
  int v25; // [rsp+CCh] [rbp-34h]
  _QWORD *v26; // [rsp+D0h] [rbp-30h]
  _DWORD v27[2]; // [rsp+D8h] [rbp-28h] BYREF
  int *v28; // [rsp+E0h] [rbp-20h]
  int v29; // [rsp+E8h] [rbp-18h]
  int v30; // [rsp+ECh] [rbp-14h]
  int *v31; // [rsp+F0h] [rbp-10h]
  int v32; // [rsp+F8h] [rbp-8h]
  int v33; // [rsp+FCh] [rbp-4h]

  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000008uLL) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a1 + 72LL))(*a1, v15);
    if ( *(_QWORD *)(v2 + 24) >= 8uLL )
      v2 = *(_QWORD *)v2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, (LPCWSTR)v2);
    v3 = (const WCHAR *)a1[1];
    if ( *((_QWORD *)v3 + 3) >= 8uLL )
      v3 = *(const WCHAR **)v3;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, v3);
    v4 = (const WCHAR *)a1[2];
    if ( *((_QWORD *)v4 + 3) >= 8uLL )
      v4 = *(const WCHAR **)v4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, v4);
    v6 = *(_DWORD *)a1[3];
    v22 = 0;
    v12 = v6;
    v20 = &v12;
    v7 = (_QWORD *)*a1;
    v21 = 4;
    v8 = v7 + 3;
    v9 = v7[5];
    if ( v7[6] >= 8uLL )
      v8 = (_QWORD *)*v8;
    v25 = 0;
    v27[1] = 0;
    v23 = v27;
    v27[0] = 2 * v9;
    v10 = (int *)a1[4];
    v24 = 2;
    v26 = v8;
    v11 = *v10;
    v30 = 0;
    v14 = 0;
    v33 = 0;
    v28 = &v13;
    v31 = &v14;
    v13 = v11;
    v29 = 4;
    v32 = 4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E4436, (LPCGUID)4, v5, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
    std::wstring::_Tidy_deallocate((__int64)v15);
  }
}
