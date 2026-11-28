/*
 * XREFs of FlRdmaCleanup @ 0x1C01A8C00
 * Callers:
 *     <none>
 * Callees:
 *     FlpCleanupProviderState @ 0x1C019C550 (FlpCleanupProviderState.c)
 */

__int64 FlRdmaCleanup()
{
  return FlpCleanupProviderState((__int64)&FlRdmapProviderState);
}
