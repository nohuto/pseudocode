/*
 * XREFs of _lambda_d855c60c7bee44d6162861150db31f8f_::operator() @ 0x18010BC6C
 * Callers:
 *     wil::details::lambda_call__lambda_d855c60c7bee44d6162861150db31f8f___::_lambda_call__lambda_d855c60c7bee44d6162861150db31f8f___ @ 0x18010AA64 (wil--details--lambda_call__lambda_d855c60c7bee44d6162861150db31f8f___--_lambda_call__lambda_d855.c)
 *     ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x180114258 (-ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

void lambda_d855c60c7bee44d6162861150db31f8f_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 2u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
      TlgWrite(v0, &unk_1802E0AC9, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
