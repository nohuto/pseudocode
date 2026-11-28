/*
 * XREFs of IPSecIsRunningOnXboxOne @ 0x1C019ED94
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C023AD54 (IPSecAddOutboundSa.c)
 *     IPSecIsOffloadStateValid @ 0x1C024B8D4 (IPSecIsOffloadStateValid.c)
 *     IPSecPlumbHw @ 0x1C024BB40 (IPSecPlumbHw.c)
 * Callees:
 *     <none>
 */

char IPSecIsRunningOnXboxOne()
{
  return gIPSecRunningOnXboxOne;
}
