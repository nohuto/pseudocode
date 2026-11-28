/*
 * XREFs of WTSIsServerContainer @ 0x1800793C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN WTSIsServerContainer(void)
{
  return RtlGetCurrentServiceSessionId() != 0;
}
