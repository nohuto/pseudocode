/*
 * XREFs of ?PenSignalManager_FREApp_Tips_Launched@PenSignalManagerTelemetry@@SAXXZ @ 0x1800C23AC
 * Callers:
 *     ?LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z @ 0x1800C1980 (-LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Provider@PenSignalManagerLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1800C243C (-Provider@PenSignalManagerLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 */

void PenSignalManagerTelemetry::PenSignalManager_FREApp_Tips_Launched(void)
{
  const _TlgProvider_t *v0; // rcx
  const _TlgProvider_t *v1; // rcx
  __int64 v2; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+38h] [rbp-40h] BYREF

  v0 = PenSignalManagerLogging::Provider();
  if ( v0->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v0, 0x400000000000uLL) )
    {
      _TlgData[2].Reserved = 0;
      _TlgData[2].Ptr = (unsigned __int64)&v2;
      v2 = 0x2000000LL;
      _TlgData[2].Size = 8;
      TlgWrite(v1, (char *)&TlgEvent_857._TlgChannel, 0LL, 0LL, 3u, _TlgData);
    }
  }
}
