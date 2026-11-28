/*
 * XREFs of IPSecIsRunningOnXboxOne @ 0x1C01781F8
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C0219700 (IPSecAddOutboundSa.c)
 *     IPSecIsOffloadStateValid @ 0x1C022ADDC (IPSecIsOffloadStateValid.c)
 *     IPSecPlumbHw @ 0x1C022B040 (IPSecPlumbHw.c)
 * Callees:
 *     <none>
 */

char IPSecIsRunningOnXboxOne()
{
  return gIPSecRunningOnXboxOne;
}
