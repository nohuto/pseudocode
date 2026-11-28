/*
 * XREFs of ?OnTransportError@Agent@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AE800
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800AF018 (-SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?IncreaseHostConnectionErrorsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18019B54C (-IncreaseHostConnectionErrorsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?IncreaseHostConnectionTimeoutsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019B5AC (-IncreaseHostConnectionTimeoutsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Agent::OnTransportError(
        Microsoft::Diagnostics::Agent *this,
        unsigned int a2,
        __int64 a3,
        const GUID *a4)
{
  bool v4; // bl
  _QWORD v7[6]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v8; // [rsp+88h] [rbp+10h] BYREF

  v8 = a2;
  v4 = 0;
  if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 0x8000) != 0 && (qword_1802D0108 & 0x8000) == qword_1802D0108 )
  {
    v7[5] = 4LL;
    v7[4] = &v8;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E28F, (LPCGUID)0x8000, a4, 3u, (EVENT_DATA_DESCRIPTOR *)v7);
    a2 = v8;
  }
  if ( a2 == -2147024775 )
    Microsoft::Diagnostics::HeartBeat::IncreaseHostConnectionTimeoutsCounter(xmmword_1802D6868);
  else
    Microsoft::Diagnostics::HeartBeat::IncreaseHostConnectionErrorsCounter(xmmword_1802D6868, a2);
  if ( v8 == -2147024775 || v8 == -2147023670 )
    v4 = 1;
  Microsoft::Diagnostics::Agent::SignalReset(this, v4);
  return 0LL;
}
