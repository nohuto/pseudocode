/*
 * XREFs of _lambda_d8ed4454fb8d38f1e2bdd7e453e2cfb3_::operator() @ 0x18011E104
 * Callers:
 *     wil::details::ScopeExitFn__lambda_d8ed4454fb8d38f1e2bdd7e453e2cfb3___::_ScopeExitFn__lambda_d8ed4454fb8d38f1e2bdd7e453e2cfb3___ @ 0x18011E0D8 (wil--details--ScopeExitFn__lambda_d8ed4454fb8d38f1e2bdd7e453e2cfb3___--_ScopeExitFn__lambda_d8ed.c)
 *     ?IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x18011EB60 (-IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U-$.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

void __fastcall lambda_d8ed4454fb8d38f1e2bdd7e453e2cfb3_::operator()(_QWORD *a1)
{
  __int64 v2; // rax
  const WCHAR *v3; // rdx
  const WCHAR *v4; // rdx
  __int64 v5; // rdx
  int v6; // eax
  int v7; // eax
  int v8; // r10d
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  int v11; // [rsp+30h] [rbp-69h] BYREF
  int v12; // [rsp+34h] [rbp-65h] BYREF
  _BYTE v13[40]; // [rsp+38h] [rbp-61h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v15[16]; // [rsp+80h] [rbp-19h] BYREF
  _BYTE v16[16]; // [rsp+90h] [rbp-9h] BYREF
  _BYTE v17[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v18; // [rsp+B0h] [rbp+17h]
  int v19; // [rsp+B8h] [rbp+1Fh]
  int v20; // [rsp+BCh] [rbp+23h]
  _BYTE v21[16]; // [rsp+C0h] [rbp+27h] BYREF
  int *v22; // [rsp+D0h] [rbp+37h]
  int v23; // [rsp+D8h] [rbp+3Fh]
  int v24; // [rsp+DCh] [rbp+43h]

  if ( (unsigned int)hProvider > 5
    && (qword_1802D0100 & 0x400000008LL) != 0
    && (qword_1802D0108 & 0x400000008LL) == qword_1802D0108 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a1 + 16LL))(*a1, v13);
    if ( *(_QWORD *)(v2 + 24) >= 8uLL )
      v2 = *(_QWORD *)v2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, (LPCWSTR)v2);
    v3 = (const WCHAR *)a1[1];
    if ( *((_QWORD *)v3 + 3) >= 8uLL )
      v3 = *(const WCHAR **)v3;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, v3);
    v4 = (const WCHAR *)a1[2];
    if ( *((_QWORD *)v4 + 3) >= 8uLL )
      v4 = *(const WCHAR **)v4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v4);
    v5 = *a1 + 8LL;
    v6 = *(_DWORD *)a1[3];
    v20 = 0;
    v11 = v6;
    v18 = &v11;
    v19 = 4;
    if ( *(_QWORD *)(v5 + 24) >= 8uLL )
      v5 = *(_QWORD *)v5;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, (LPCWSTR)v5);
    v7 = *(_DWORD *)a1[4];
    v24 = 0;
    v12 = v7;
    v22 = &v12;
    v23 = v8;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180233788, v9, v10, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    std::wstring::_Tidy_deallocate((__int64)v13);
  }
}
