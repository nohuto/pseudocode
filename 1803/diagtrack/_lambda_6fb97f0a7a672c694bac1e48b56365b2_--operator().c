/*
 * XREFs of _lambda_6fb97f0a7a672c694bac1e48b56365b2_::operator() @ 0x1800E39B4
 * Callers:
 *     wil::details::ScopeExitFn__lambda_6fb97f0a7a672c694bac1e48b56365b2___::_ScopeExitFn__lambda_6fb97f0a7a672c694bac1e48b56365b2___ @ 0x1800E2854 (wil--details--ScopeExitFn__lambda_6fb97f0a7a672c694bac1e48b56365b2___--_ScopeExitFn__lambda_6fb9.c)
 *     ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x1800E9B08 (-ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

int __fastcall lambda_6fb97f0a7a672c694bac1e48b56365b2_::operator()(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  __int64 v4; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 8) != 0 )
  {
    v4 = qword_1802D0108 & 8;
    if ( v4 == qword_1802D0108 )
      LODWORD(v4) = TlgWrite(
                      (TraceLoggingHProvider)&hProvider,
                      &unk_180230C36,
                      a3,
                      a4,
                      2u,
                      (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v4;
}
