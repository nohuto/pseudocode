/*
 * XREFs of _lambda_e5973893ee31c210f8c1b141e8682986_::operator() @ 0x180069484
 * Callers:
 *     wil::details::lambda_call__lambda_e5973893ee31c210f8c1b141e8682986___::_lambda_call__lambda_e5973893ee31c210f8c1b141e8682986___ @ 0x180068C9C (wil--details--lambda_call__lambda_e5973893ee31c210f8c1b141e8682986___--_lambda_call__lambda_e597.c)
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x18006A534 (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     TraceLoggingProviderEnabled @ 0x180050BE0 (TraceLoggingProviderEnabled.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_e5973893ee31c210f8c1b141e8682986_::operator()(__int64 a1)
{
  _BYTE *v2; // rax
  __int64 v3; // rcx
  const void **v4; // rax
  const WCHAR *v5; // rdx
  __int64 v6; // r10
  int v7; // r11d
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  char v11; // [rsp+38h] [rbp-69h] BYREF
  char v12; // [rsp+39h] [rbp-68h] BYREF
  __int64 v13; // [rsp+40h] [rbp-61h]
  _BYTE v14[16]; // [rsp+48h] [rbp-59h] BYREF
  LPCWSTR pwsz[4]; // [rsp+58h] [rbp-49h] BYREF
  _BYTE v16[32]; // [rsp+78h] [rbp-29h] BYREF
  char *v17; // [rsp+98h] [rbp-9h]
  int v18; // [rsp+A0h] [rbp-1h]
  int v19; // [rsp+A4h] [rbp+3h]
  __int64 v20; // [rsp+A8h] [rbp+7h]
  int v21; // [rsp+B0h] [rbp+Fh]
  int v22; // [rsp+B4h] [rbp+13h]
  _BYTE v23[16]; // [rsp+B8h] [rbp+17h] BYREF
  char *v24; // [rsp+C8h] [rbp+27h]
  int v25; // [rsp+D0h] [rbp+2Fh]
  int v26; // [rsp+D4h] [rbp+33h]
  __int64 v27; // [rsp+D8h] [rbp+37h]
  int v28; // [rsp+E0h] [rbp+3Fh]
  int v29; // [rsp+E4h] [rbp+43h]

  v13 = -2LL;
  v2 = *(_BYTE **)a1;
  if ( **(_BYTE **)a1 )
  {
    LOBYTE(v2) = TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x1020uLL);
    if ( (_BYTE)v2 )
    {
      std::wstring::wstring((__int64)pwsz, (const void **)&off_18029ECF0);
      v3 = **(_QWORD **)(a1 + 8);
      if ( v3 )
      {
        v4 = (const void **)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v3 + 24LL))(v3, v14);
        std::wstring::assign((char *)pwsz, *v4, _mm_srli_si128(*(__m128i *)v4, 8).m128i_u64[0]);
      }
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1020uLL) )
      {
        v11 = **(_BYTE **)(a1 + 16);
        v17 = &v11;
        v18 = 1;
        v19 = 0;
        v20 = *(_QWORD *)(a1 + 24);
        v21 = 1;
        v22 = 0;
        v5 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v5 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v5);
        v6 = *(_QWORD *)(a1 + 32);
        v12 = *(_BYTE *)(v6 + 129);
        v24 = &v12;
        v25 = v7;
        v26 = 0;
        v27 = v6 + 116;
        v28 = 4;
        v29 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D978E, v8, v9, 7u, (EVENT_DATA_DESCRIPTOR *)v16);
      }
      LOBYTE(v2) = std::wstring::_Tidy_deallocate((__int64)pwsz);
    }
  }
  return (char)v2;
}
