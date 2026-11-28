/*
 * XREFs of _lambda_b8e94603856f8e21baab11001dba5e20_::operator() @ 0x180078C70
 * Callers:
 *     wil::details::ScopeExitFn__lambda_b8e94603856f8e21baab11001dba5e20___::_ScopeExitFn__lambda_b8e94603856f8e21baab11001dba5e20___ @ 0x18007843C (wil--details--ScopeExitFn__lambda_b8e94603856f8e21baab11001dba5e20___--_ScopeExitFn__lambda_b8e9.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     TraceLoggingProviderEnabled @ 0x180055BEC (TraceLoggingProviderEnabled.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_b8e94603856f8e21baab11001dba5e20_::operator()(__int64 a1)
{
  _BYTE *v2; // rax
  __int64 v3; // rcx
  const void **v4; // rax
  const WCHAR *v5; // rdx
  __int64 v6; // r10
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  char v10; // [rsp+38h] [rbp-69h] BYREF
  char v11; // [rsp+39h] [rbp-68h] BYREF
  __int64 v12; // [rsp+40h] [rbp-61h]
  _BYTE v13[16]; // [rsp+48h] [rbp-59h] BYREF
  LPCWSTR pwsz[2]; // [rsp+58h] [rbp-49h] BYREF
  __m128i si128; // [rsp+68h] [rbp-39h]
  _BYTE pData[32]; // [rsp+78h] [rbp-29h] BYREF
  char *v17; // [rsp+98h] [rbp-9h]
  __int64 v18; // [rsp+A0h] [rbp-1h]
  __int64 v19; // [rsp+A8h] [rbp+7h]
  __int64 v20; // [rsp+B0h] [rbp+Fh]
  _BYTE v21[16]; // [rsp+B8h] [rbp+17h] BYREF
  char *v22; // [rsp+C8h] [rbp+27h]
  __int64 v23; // [rsp+D0h] [rbp+2Fh]
  __int64 v24; // [rsp+D8h] [rbp+37h]
  __int64 v25; // [rsp+E0h] [rbp+3Fh]

  v12 = -2LL;
  v2 = *(_BYTE **)a1;
  if ( **(_BYTE **)a1 )
  {
    LOBYTE(v2) = TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x1020uLL);
    if ( (_BYTE)v2 )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(pwsz[0]) = 0;
      std::wstring::assign((char *)pwsz, L"<utc>", 5uLL);
      v3 = **(_QWORD **)(a1 + 8);
      if ( v3 )
      {
        v4 = (const void **)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v3 + 24LL))(v3, v13);
        std::wstring::assign((char *)pwsz, *v4, _mm_srli_si128(*(__m128i *)v4, 8).m128i_u64[0]);
      }
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1020uLL) )
      {
        v10 = **(_BYTE **)(a1 + 16);
        v17 = &v10;
        v18 = 1LL;
        v19 = *(_QWORD *)(a1 + 24);
        v20 = 1LL;
        v5 = (const WCHAR *)pwsz;
        if ( si128.m128i_i64[1] >= 8uLL )
          v5 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, v5);
        v6 = *(_QWORD *)(a1 + 32);
        v11 = *(_BYTE *)(v6 + 129);
        v22 = &v11;
        v23 = 1LL;
        v24 = v6 + 116;
        v25 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AB95E, v7, v8, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      LOBYTE(v2) = std::wstring::_Tidy_deallocate((__int64)pwsz);
    }
  }
  return (char)v2;
}
