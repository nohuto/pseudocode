/*
 * XREFs of CarFreeCacheAwareReference @ 0x1C0185D1C
 * Callers:
 *     InetCleanupAf @ 0x1C01BE91C (InetCleanupAf.c)
 * Callees:
 *     <none>
 */

void __fastcall CarFreeCacheAwareReference(PVOID *P)
{
  ExFreePoolWithTag(P[1], 0);
  ExFreePoolWithTag(P, 0);
}
