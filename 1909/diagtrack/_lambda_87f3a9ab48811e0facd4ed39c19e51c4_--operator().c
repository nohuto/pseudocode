/*
 * XREFs of _lambda_87f3a9ab48811e0facd4ed39c19e51c4_::operator() @ 0x1800D3CEC
 * Callers:
 *     wil::details::lambda_call__lambda_87f3a9ab48811e0facd4ed39c19e51c4___::_lambda_call__lambda_87f3a9ab48811e0facd4ed39c19e51c4___ @ 0x1800D32D0 (wil--details--lambda_call__lambda_87f3a9ab48811e0facd4ed39c19e51c4___--_lambda_call__lambda_87f3.c)
 *     ?GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x1800DC5D4 (-GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEAPEAUtagDIAGTRACK_SCENARIO_IN.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

void lambda_87f3a9ab48811e0facd4ed39c19e51c4_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      TlgWrite(v0, &unk_1802DEC4B, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
