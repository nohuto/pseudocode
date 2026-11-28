/*
 * XREFs of ??$DiscoveryTelemetry@AEAPEA_N@GetDiscoveryStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEAPEA_N@Z @ 0x1801C2824
 * Callers:
 *     ?IsChecked@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@UEAA_NXZ @ 0x1801BFD00 (-IsChecked@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000192C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_tlgProvider_t@@XZ @ 0x1801BB874 (-Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_tlgProvid.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

int __fastcall SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetDiscoveryStatusActivity::DiscoveryTelemetry<bool * &>(
        _QWORD *a1)
{
  const struct _tlgProvider_t *v2; // rax
  bool v3; // zf
  bool v5; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[32]; // [rsp+38h] [rbp-40h] BYREF
  bool *v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  v2 = SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::Provider();
  if ( *(_DWORD *)v2 > 5u
    && (*((_QWORD *)v2 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v2 + 3) & 0x400000000000LL) == *((_QWORD *)v2 + 3) )
  {
    v3 = *a1 == 0LL;
    v7 = &v5;
    v5 = !v3;
    v8 = 1;
    v9 = 0;
    LODWORD(v2) = tlgWriteTransfer_EventWriteTransfer(
                    (__int64)v2,
                    (unsigned __int8 *)dword_18032EF06,
                    0LL,
                    0LL,
                    3u,
                    (PEVENT_DATA_DESCRIPTOR)v6);
  }
  return (int)v2;
}
