/*
 * XREFs of _lambda_f225c1c1d324f10ab5d607b6fa411135_::operator() @ 0x1800BB370
 * Callers:
 *     wil::details::lambda_call__lambda_f225c1c1d324f10ab5d607b6fa411135___::_lambda_call__lambda_f225c1c1d324f10ab5d607b6fa411135___ @ 0x1800BAE68 (wil--details--lambda_call__lambda_f225c1c1d324f10ab5d607b6fa411135___--_lambda_call__lambda_f225.c)
 *     ?SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800BD3B4 (-SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?SignalShutdown@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800BD31C (-SignalShutdown@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void lambda_f225c1c1d324f10ab5d607b6fa411135_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
    TlgWrite(v0, &unk_1802D6AA7, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  Microsoft::Diagnostics::LifetimeManager::SignalShutdown((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
}
