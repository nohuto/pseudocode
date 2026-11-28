/*
 * XREFs of WTSIsServerContainer @ 0x180078DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN WTSIsServerContainer(void)
{
  return RtlGetCurrentServiceSessionId() != 0;
}
