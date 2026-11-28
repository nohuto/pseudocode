/*
 * XREFs of Ipv6pRestartRouterDnsTimer @ 0x1C00A7AD4
 * Callers:
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x1C008B60C (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     Ipv6pUpdateDNSSL @ 0x1C0195A9C (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C0195F90 (Ipv6pUpdateRDNSS.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C003C2DC (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0086294 (IppTimerUpdateNextExpirationTick.c)
 *     TtStopTimer @ 0x1C00976A8 (TtStopTimer.c)
 */

void __fastcall Ipv6pRestartRouterDnsTimer(__int64 a1, __int64 a2, unsigned int a3)
{
  _QWORD *v3; // rbx
  int v7; // r9d
  unsigned int started; // eax

  v3 = (_QWORD *)(a2 + 24);
  if ( (_QWORD *)*v3 != v3 )
    TtStopTimer(*(_QWORD *)(a1 + 360), (__int64 *)(a2 + 24));
  v7 = *(_DWORD *)(a2 + 16);
  if ( v7 != -1 )
  {
    started = TtStartTimerEx(*(_QWORD *)(a1 + 360), (__int64)v3, a3, v7);
    if ( started )
      IppTimerUpdateNextExpirationTick(a3, started);
  }
}
