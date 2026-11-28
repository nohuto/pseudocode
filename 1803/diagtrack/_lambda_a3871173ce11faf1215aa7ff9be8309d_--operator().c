/*
 * XREFs of _lambda_a3871173ce11faf1215aa7ff9be8309d_::operator() @ 0x18012B1B8
 * Callers:
 *     wil::details::ScopeExitFn__lambda_a3871173ce11faf1215aa7ff9be8309d___::_ScopeExitFn__lambda_a3871173ce11faf1215aa7ff9be8309d___ @ 0x18012AF94 (wil--details--ScopeExitFn__lambda_a3871173ce11faf1215aa7ff9be8309d___--_ScopeExitFn__lambda_a387.c)
 *     ?IsSatisfied@ScriptFilter@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x18012B4E0 (-IsSatisfied@ScriptFilter@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U-$pair@VDat.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

void __fastcall lambda_a3871173ce11faf1215aa7ff9be8309d_::operator()(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  int v4; // eax
  __int64 v5; // rcx
  int v6; // r10d
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  int v9; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v10[40]; // [rsp+38h] [rbp-41h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v12[16]; // [rsp+80h] [rbp+7h] BYREF
  int *v13; // [rsp+90h] [rbp+17h]
  int v14; // [rsp+98h] [rbp+1Fh]
  int v15; // [rsp+9Ch] [rbp+23h]
  _BYTE v16[16]; // [rsp+A0h] [rbp+27h] BYREF
  __int64 v17; // [rsp+B0h] [rbp+37h]
  int v18; // [rsp+B8h] [rbp+3Fh]
  int v19; // [rsp+BCh] [rbp+43h]

  if ( (unsigned int)hProvider > 5
    && (qword_1802D0100 & 0x400000002LL) != 0
    && (qword_1802D0108 & 0x400000002LL) == qword_1802D0108 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a1 + 16LL))(*a1, v10);
    if ( *(_QWORD *)(v2 + 24) >= 8uLL )
      v2 = *(_QWORD *)v2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, (LPCWSTR)v2);
    v3 = *a1 + 8LL;
    v4 = *(_DWORD *)a1[1];
    v15 = 0;
    v9 = v4;
    v13 = &v9;
    v14 = 4;
    if ( *(_QWORD *)(v3 + 24) >= 8uLL )
      v3 = *(_QWORD *)v3;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, (LPCWSTR)v3);
    v5 = a1[2];
    v19 = 0;
    v17 = v5;
    v18 = v6;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023392B, v7, v8, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    std::wstring::_Tidy_deallocate((__int64)v10);
  }
}
