/*
 * XREFs of WTSIsServerContainer @ 0x1800EB290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN WTSIsServerContainer(void)
{
  return RtlGetCurrentServiceSessionId() != 0;
}
