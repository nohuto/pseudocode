/*
 * XREFs of CarFreeCacheAwareReference @ 0x1C018632C
 * Callers:
 *     InetCleanupAf @ 0x1C01BEE5C (InetCleanupAf.c)
 * Callees:
 *     <none>
 */

void __fastcall CarFreeCacheAwareReference(PVOID *P)
{
  ExFreePoolWithTag(P[1], 0);
  ExFreePoolWithTag(P, 0);
}
