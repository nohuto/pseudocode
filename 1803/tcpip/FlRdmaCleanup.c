/*
 * XREFs of FlRdmaCleanup @ 0x1C01991F0
 * Callers:
 *     <none>
 * Callees:
 *     FlpCleanupProviderState @ 0x1C018CB80 (FlpCleanupProviderState.c)
 */

__int64 FlRdmaCleanup()
{
  return FlpCleanupProviderState((__int64)&FlRdmapProviderState);
}
