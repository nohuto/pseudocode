/*
 * XREFs of _lambda_c04f5e0b1e436bef99a819264b897608_::operator() @ 0x1801271BC
 * Callers:
 *     wil::details::ScopeExitFn__lambda_c04f5e0b1e436bef99a819264b897608___::_ScopeExitFn__lambda_c04f5e0b1e436bef99a819264b897608___ @ 0x1801270C4 (wil--details--ScopeExitFn__lambda_c04f5e0b1e436bef99a819264b897608___--_ScopeExitFn__lambda_c04f.c)
 *     ?IsSatisfied@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x180127340 (-IsSatisfied@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

void __fastcall lambda_c04f5e0b1e436bef99a819264b897608_::operator()(_QWORD *a1)
{
  __int64 v2; // rax
  const WCHAR *v3; // rdx
  __int64 v4; // rdx
  int v5; // eax
  int v6; // eax
  int v7; // r10d
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  int v10; // [rsp+30h] [rbp-59h] BYREF
  int v11; // [rsp+34h] [rbp-55h] BYREF
  _BYTE v12[40]; // [rsp+38h] [rbp-51h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v14[16]; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v15[16]; // [rsp+90h] [rbp+7h] BYREF
  int *v16; // [rsp+A0h] [rbp+17h]
  int v17; // [rsp+A8h] [rbp+1Fh]
  int v18; // [rsp+ACh] [rbp+23h]
  _BYTE v19[16]; // [rsp+B0h] [rbp+27h] BYREF
  int *v20; // [rsp+C0h] [rbp+37h]
  int v21; // [rsp+C8h] [rbp+3Fh]
  int v22; // [rsp+CCh] [rbp+43h]

  if ( (unsigned int)hProvider > 5
    && (qword_1802D0100 & 0x400000002LL) != 0
    && (qword_1802D0108 & 0x400000002LL) == qword_1802D0108 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a1 + 16LL))(*a1, v12);
    if ( *(_QWORD *)(v2 + 24) >= 8uLL )
      v2 = *(_QWORD *)v2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, (LPCWSTR)v2);
    v3 = (const WCHAR *)a1[1];
    if ( *((_QWORD *)v3 + 3) >= 8uLL )
      v3 = *(const WCHAR **)v3;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, v3);
    v4 = *a1 + 8LL;
    v5 = *(_DWORD *)a1[2];
    v18 = 0;
    v10 = v5;
    v16 = &v10;
    v17 = 4;
    if ( *(_QWORD *)(v4 + 24) >= 8uLL )
      v4 = *(_QWORD *)v4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, (LPCWSTR)v4);
    v6 = *(_DWORD *)a1[3];
    v22 = 0;
    v11 = v6;
    v20 = &v11;
    v21 = v7;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802338BF, v8, v9, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    std::wstring::_Tidy_deallocate((__int64)v12);
  }
}
