/*
 * XREFs of _lambda_c280756e83a82d41e4ec0d3a8569ad65_::operator() @ 0x1800B60D4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_c280756e83a82d41e4ec0d3a8569ad65__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x1800B6950 (std--_Func_impl_no_alloc__lambda_c280756e83a82d41e4ec0d3a8569ad65__long_Microsoft--_ea_1800B6950.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180039328 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x18005E6BC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?GetNextFireTime@HeartBeat@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1801FFCA4 (-GetNextFireTime@HeartBeat@Diagnostics@Microsoft@@QEAA_KXZ.c)
 */

__int64 __fastcall lambda_c280756e83a82d41e4ec0d3a8569ad65_::operator()(
        unsigned __int64 **a1,
        Microsoft::Diagnostics::Tenant *a2)
{
  Microsoft::Diagnostics::HeartBeat *v4; // rax
  unsigned __int64 NextFireTime; // rax
  unsigned __int64 v6; // rdx
  const void *v7; // rbx
  __int64 v8; // rax
  const WCHAR *v9; // rdx
  unsigned __int64 *v10; // r10
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  char v14[16]; // [rsp+30h] [rbp-49h] BYREF
  char v15[16]; // [rsp+40h] [rbp-39h] BYREF
  LPCWSTR pwsz[4]; // [rsp+50h] [rbp-29h] BYREF
  char pData[32]; // [rsp+70h] [rbp-9h] BYREF
  char v18[16]; // [rsp+90h] [rbp+17h] BYREF
  unsigned __int64 *v19; // [rsp+A0h] [rbp+27h]
  int v20; // [rsp+A8h] [rbp+2Fh]
  int v21; // [rsp+ACh] [rbp+33h]

  if ( Microsoft::Diagnostics::Tenant::IsEnabled(a2) )
  {
    v4 = (Microsoft::Diagnostics::HeartBeat *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)a2 + 32LL))(a2);
    NextFireTime = Microsoft::Diagnostics::HeartBeat::GetNextFireTime(v4);
    v6 = **a1;
    if ( NextFireTime < v6 )
      v6 = NextFireTime;
    **a1 = v6;
    v7 = *(const void **)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *, char *))(*(_QWORD *)a2 + 24LL))(
                           a2,
                           v14);
    v8 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *, char *))(*(_QWORD *)a2 + 24LL))(a2, v15);
    std::wstring::wstring((__int64)pwsz, v7, *(_QWORD *)(v8 + 8));
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
    {
      v9 = (const WCHAR *)pwsz;
      if ( pwsz[3] >= (LPCWSTR)8 )
        v9 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, v9);
      v10 = *a1;
      v21 = 0;
      v19 = v10;
      v20 = 8;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D660E, v11, v12, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::wstring::_Tidy_deallocate((__int64)pwsz);
  }
  return 0LL;
}
