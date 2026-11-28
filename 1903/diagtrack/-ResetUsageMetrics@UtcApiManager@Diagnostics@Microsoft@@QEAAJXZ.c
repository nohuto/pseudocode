/*
 * XREFs of ?ResetUsageMetrics@UtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D8FB4
 * Callers:
 *     UtcApi_ResetUsageMetrics @ 0x1801DB920 (UtcApi_ResetUsageMetrics.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180208CDC (-ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::ResetUsageMetrics(
        Microsoft::Diagnostics::UtcApiManager *this)
{
  const struct _TlgProvider_t *v1; // rcx
  const GUID *v2; // r8
  const GUID *v3; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    TlgWrite(v1, &unk_1802D7E07, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803812E0 + 1, 0LL, 0LL) )
    Microsoft::Diagnostics::UsageAnalyzer::ClearReportState(*(&xmmword_1803812E0 + 1));
  return 0LL;
}
