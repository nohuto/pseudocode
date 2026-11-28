/*
 * XREFs of IppInterfaceSetUpdateNextExpirationTick @ 0x1C0177D30
 * Callers:
 *     Ipv6pRestartRouterDnsTimer @ 0x1C00E4C64 (Ipv6pRestartRouterDnsTimer.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0099F38 (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppInterfaceSetUpdateNextExpirationTick(unsigned int a1, unsigned int a2)
{
  IppTimerUpdateNextExpirationTick(a1, a2);
}
