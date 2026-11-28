/*
 * XREFs of _lambda_3a97b7a7465e6d9aff571857421cd8b4_::operator() @ 0x18013F5E4
 * Callers:
 *     wil::details::lambda_call__lambda_3a97b7a7465e6d9aff571857421cd8b4___::_lambda_call__lambda_3a97b7a7465e6d9aff571857421cd8b4___ @ 0x18013F5C4 (wil--details--lambda_call__lambda_3a97b7a7465e6d9aff571857421cd8b4___--_lambda_call__lambda_3a97.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x18013F8AC (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 * Callees:
 *     ?initialize@TraceProfileType@Diagnostics@Microsoft@@CAHXZ @ 0x18000A6AC (-initialize@TraceProfileType@Diagnostics@Microsoft@@CAHXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x180046B50 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?_from_value_loop@TraceProfileType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18013FBFC (-_from_value_loop@TraceProfileType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 */

void lambda_3a97b7a7465e6d9aff571857421cd8b4_::operator()()
{
  char *v0; // r9
  char v1; // bl
  __int64 v2; // rdx
  LPCGUID v3; // r8
  LPCGUID v4; // r9
  __m128i v5; // [rsp+30h] [rbp-78h]
  __m128i v6; // [rsp+40h] [rbp-68h]
  _BYTE v7[16]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v9[16]; // [rsp+80h] [rbp-28h] BYREF

  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
  {
    v1 = *v0;
    Microsoft::Diagnostics::TraceProfileType::initialize();
    LOBYTE(v2) = v1;
    v6 = *(__m128i *)Microsoft::Diagnostics::TraceProfileType::_from_value_loop(v7, v2, 0LL);
    if ( (unsigned __int8)_mm_cvtsi128_si32(v6) )
    {
      v5.m128i_i8[0] = 1;
      v5.m128i_i64[1] = `Microsoft::Diagnostics::better_enums::_data_TraceProfileType::_name_array'::`2'::value[v6.m128i_i64[1]];
    }
    else
    {
      v5.m128i_i64[1] = 0LL;
      v5.m128i_i8[0] = 0;
    }
    TlgCreateSz(
      (PEVENT_DATA_DESCRIPTOR)v9,
      (LPCSTR)(_mm_srli_si128(v5, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v5) != 0)));
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E2F72, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
