/*
 * XREFs of ??$NLAGroupPolicy@AEA_N@NLAEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEA_N@Z @ 0x180067874
 * Callers:
 *     ?get_IsEnabled@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x18006FBD0 (-get_IsEnabled@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_TlgProvider_t@@XZ @ 0x18006BF88 (-Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_TlgProvid.c)
 *     _TlgWrite @ 0x1800BFE04 (_TlgWrite.c)
 */

int __fastcall SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::NLAEnabledActivity::NLAGroupPolicy<bool &>(
        __int64 a1)
{
  const struct _TlgProvider_t *v2; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v5; // [rsp+50h] [rbp-28h]
  int v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+5Ch] [rbp-1Ch]

  v2 = SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::Provider();
  if ( *(_DWORD *)v2 > 5u )
  {
    v7 = 0;
    v5 = a1;
    v6 = 1;
    LODWORD(v2) = TlgWrite(v2, &unk_180346E59, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v2;
}
