/*
 * XREFs of FlRdmaCleanup @ 0x1C01B6B60
 * Callers:
 *     <none>
 * Callees:
 *     FlpCleanupProviderState @ 0x1C01AEA08 (FlpCleanupProviderState.c)
 */

__int64 FlRdmaCleanup()
{
  return FlpCleanupProviderState((__int64)&FlRdmapProviderState);
}
