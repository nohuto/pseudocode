/*
 * XREFs of ?MonitorAdded@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x18017C620
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall CBamThrottleSettings::MonitorAdded(CBamThrottleSettings *this, IImmersiveMonitor *pMonitor)
{
  IImmersiveMonitor *v3; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+38h] [rbp-40h] BYREF

  if ( TlgBampShellTraceLoggingHandleProv.LevelPlus1 > 5 )
  {
    v3 = pMonitor;
    _TlgData[2].Ptr = (unsigned __int64)&v3;
    _TlgData[2].Reserved = 0;
    _TlgData[2].Size = 8;
    TlgWrite(&TlgBampShellTraceLoggingHandleProv, (char *)&TlgEvent_111._TlgChannel, 0LL, 0LL, 3u, _TlgData);
  }
  return 0LL;
}
