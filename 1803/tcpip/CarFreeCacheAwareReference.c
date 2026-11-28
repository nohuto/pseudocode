/*
 * XREFs of CarFreeCacheAwareReference @ 0x1C0085B20
 * Callers:
 *     IppCleanupLocalAddress @ 0x1C0085ACC (IppCleanupLocalAddress.c)
 *     InetCleanupAf @ 0x1C01A3EF0 (InetCleanupAf.c)
 * Callees:
 *     <none>
 */

void __fastcall CarFreeCacheAwareReference(PVOID *P)
{
  ExFreePoolWithTag(P[1], 0);
  ExFreePoolWithTag(P, 0);
}
