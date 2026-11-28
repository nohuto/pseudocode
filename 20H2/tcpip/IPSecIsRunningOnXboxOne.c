/*
 * XREFs of IPSecIsRunningOnXboxOne @ 0x1C01868B4
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C023D95C (IPSecAddOutboundSa.c)
 *     IPSecIsOffloadStateValid @ 0x1C024F9D8 (IPSecIsOffloadStateValid.c)
 *     IPSecPlumbHw @ 0x1C024FC20 (IPSecPlumbHw.c)
 * Callees:
 *     <none>
 */

char IPSecIsRunningOnXboxOne()
{
  return gIPSecRunningOnXboxOne;
}
