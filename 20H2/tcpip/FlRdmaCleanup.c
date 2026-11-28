/*
 * XREFs of FlRdmaCleanup @ 0x1C01A99F0
 * Callers:
 *     <none>
 * Callees:
 *     FlpCleanupProviderState @ 0x1C019D340 (FlpCleanupProviderState.c)
 */

__int64 FlRdmaCleanup()
{
  return FlpCleanupProviderState((__int64)&FlRdmapProviderState);
}
