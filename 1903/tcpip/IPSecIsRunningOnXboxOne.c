/*
 * XREFs of IPSecIsRunningOnXboxOne @ 0x1C01A0534
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C023EE50 (IPSecAddOutboundSa.c)
 *     IPSecIsOffloadStateValid @ 0x1C024FC70 (IPSecIsOffloadStateValid.c)
 *     IPSecPlumbHw @ 0x1C024FEF0 (IPSecPlumbHw.c)
 * Callees:
 *     <none>
 */

char IPSecIsRunningOnXboxOne()
{
  return gIPSecRunningOnXboxOne;
}
