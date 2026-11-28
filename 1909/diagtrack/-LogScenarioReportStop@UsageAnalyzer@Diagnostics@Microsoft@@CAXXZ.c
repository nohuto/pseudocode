/*
 * XREFs of ?LogScenarioReportStop@UsageAnalyzer@Diagnostics@Microsoft@@CAXXZ @ 0x18020F26C
 * Callers:
 *     ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x18020F2D8 (-LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

void Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportStop(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000uLL) )
      TlgWrite(v0, &unk_1802E97EB, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
