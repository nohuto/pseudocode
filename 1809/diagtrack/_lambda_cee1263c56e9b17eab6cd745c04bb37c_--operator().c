/*
 * XREFs of _lambda_cee1263c56e9b17eab6cd745c04bb37c_::operator() @ 0x1800CEA90
 * Callers:
 *     wil::details::ScopeExitFn__lambda_cee1263c56e9b17eab6cd745c04bb37c___::_ScopeExitFn__lambda_cee1263c56e9b17eab6cd745c04bb37c___ @ 0x1800CE63C (wil--details--ScopeExitFn__lambda_cee1263c56e9b17eab6cd745c04bb37c___--_ScopeExitFn__lambda_cee1.c)
 *     ?SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800D09B0 (-SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?SignalShutdown@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D0918 (-SignalShutdown@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void lambda_cee1263c56e9b17eab6cd745c04bb37c_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
    TlgWrite(v0, &unk_1802AF465, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  Microsoft::Diagnostics::LifetimeManager::SignalShutdown((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
}
