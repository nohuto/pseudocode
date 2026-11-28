/*
 * XREFs of _lambda_e36b7a3d7a0f027467e906a1ce2bf8f3_::operator() @ 0x1800ADD00
 * Callers:
 *     wil::details::ScopeExitFn__lambda_e36b7a3d7a0f027467e906a1ce2bf8f3___::_ScopeExitFn__lambda_e36b7a3d7a0f027467e906a1ce2bf8f3___ @ 0x1800AD8D0 (wil--details--ScopeExitFn__lambda_e36b7a3d7a0f027467e906a1ce2bf8f3___--_ScopeExitFn__lambda_e36b.c)
 *     ?SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800AF1CC (-SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?SignalShutdown@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800AF12C (-SignalShutdown@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall lambda_e36b7a3d7a0f027467e906a1ce2bf8f3_::operator()(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x8010) != 0 && (qword_1802D0108 & 0x8010) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E4DD, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  Microsoft::Diagnostics::LifetimeManager::SignalShutdown((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
}
