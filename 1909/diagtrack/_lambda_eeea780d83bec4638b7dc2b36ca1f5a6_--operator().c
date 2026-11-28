/*
 * XREFs of _lambda_eeea780d83bec4638b7dc2b36ca1f5a6_::operator() @ 0x1800D4170
 * Callers:
 *     wil::details::lambda_call__lambda_eeea780d83bec4638b7dc2b36ca1f5a6___::_lambda_call__lambda_eeea780d83bec4638b7dc2b36ca1f5a6___ @ 0x1800D33B0 (wil--details--lambda_call__lambda_eeea780d83bec4638b7dc2b36ca1f5a6___--_lambda_call__lambda_eeea.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

void lambda_eeea780d83bec4638b7dc2b36ca1f5a6_::operator()()
{
  const WCHAR **v0; // r9
  const WCHAR *v1; // rdx
  LPCGUID v2; // r8
  LPCGUID v3; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v5[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
  {
    v1 = *v0;
    if ( *((_QWORD *)*v0 + 3) >= 8uLL )
      v1 = *(const WCHAR **)v1;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v5, v1);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DE680, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
