/*
 * XREFs of Ipv6pRestartRouterDnsTimer @ 0x1C00E4C64
 * Callers:
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x1C00A20D8 (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     Ipv6pUpdateDNSSL @ 0x1C01A74CC (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01A7B04 (Ipv6pUpdateRDNSS.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C006EAB0 (TtStartTimerEx.c)
 *     TtStopTimer @ 0x1C00A147C (TtStopTimer.c)
 *     IppInterfaceSetUpdateNextExpirationTick @ 0x1C0177D30 (IppInterfaceSetUpdateNextExpirationTick.c)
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
      IppInterfaceSetUpdateNextExpirationTick(a3, started);
  }
}
