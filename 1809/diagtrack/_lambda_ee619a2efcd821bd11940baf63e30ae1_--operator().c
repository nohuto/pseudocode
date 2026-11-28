/*
 * XREFs of _lambda_ee619a2efcd821bd11940baf63e30ae1_::operator() @ 0x18010D318
 * Callers:
 *     wil::details::ScopeExitFn__lambda_ee619a2efcd821bd11940baf63e30ae1___::_ScopeExitFn__lambda_ee619a2efcd821bd11940baf63e30ae1___ @ 0x18010C338 (wil--details--ScopeExitFn__lambda_ee619a2efcd821bd11940baf63e30ae1___--_ScopeExitFn__lambda_ee61.c)
 *     ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x180114DB4 (-ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

void lambda_ee619a2efcd821bd11940baf63e30ae1_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 2u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
      TlgWrite(v0, &unk_1802B2A0B, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
