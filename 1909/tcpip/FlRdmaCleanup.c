/*
 * XREFs of FlRdmaCleanup @ 0x1C01B6620
 * Callers:
 *     <none>
 * Callees:
 *     FlpCleanupProviderState @ 0x1C01AE4C8 (FlpCleanupProviderState.c)
 */

__int64 FlRdmaCleanup()
{
  return FlpCleanupProviderState((__int64)&FlRdmapProviderState);
}
