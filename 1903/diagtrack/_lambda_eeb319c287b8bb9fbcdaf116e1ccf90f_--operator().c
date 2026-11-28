/*
 * XREFs of _lambda_eeb319c287b8bb9fbcdaf116e1ccf90f_::operator() @ 0x1800B620C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_eeb319c287b8bb9fbcdaf116e1ccf90f__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x1800B6960 (std--_Func_impl_no_alloc__lambda_eeb319c287b8bb9fbcdaf116e1ccf90f__long_Microsoft--_ea_1800B6960.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x18005E6BC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DF040 (-TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1802024A0 (-NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_eeb319c287b8bb9fbcdaf116e1ccf90f_::operator()(__int64 a1, Microsoft::Diagnostics::Tenant *a2)
{
  Microsoft::Diagnostics::HeartBeat *v3; // rax
  const void *v4; // rbx
  __int64 v5; // rax
  const WCHAR *v6; // rdx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  _BYTE v10[16]; // [rsp+38h] [rbp-80h] BYREF
  _BYTE v11[16]; // [rsp+48h] [rbp-70h] BYREF
  LPCWSTR pwsz[4]; // [rsp+58h] [rbp-60h] BYREF
  _BYTE pData[32]; // [rsp+78h] [rbp-40h] BYREF
  _BYTE v14[16]; // [rsp+98h] [rbp-20h] BYREF

  v3 = (Microsoft::Diagnostics::HeartBeat *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)a2 + 32LL))(a2);
  if ( Microsoft::Diagnostics::HeartBeat::NeedsToFire(v3) )
  {
    v4 = *(const void **)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *, _BYTE *))(*(_QWORD *)a2 + 24LL))(
                           a2,
                           v10);
    v5 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, v11);
    std::wstring::wstring((__int64)pwsz, v4, *(_QWORD *)(v5 + 8));
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
    {
      v6 = (const WCHAR *)pwsz;
      if ( pwsz[3] >= (LPCWSTR)8 )
        v6 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, v6);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D667B, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    Microsoft::Diagnostics::Tenant::TryFireHeartBeat(a2);
    std::wstring::_Tidy_deallocate((__int64)pwsz);
  }
  return 0LL;
}
