/*
 * XREFs of FlRdmaCleanup @ 0x1C01B37E0
 * Callers:
 *     <none>
 * Callees:
 *     FlpCleanupProviderState @ 0x1C01ABBE8 (FlpCleanupProviderState.c)
 */

__int64 FlRdmaCleanup()
{
  return FlpCleanupProviderState((__int64)&FlRdmapProviderState);
}
