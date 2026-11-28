/*
 * XREFs of CarFreeCacheAwareReference @ 0x1C0087D20
 * Callers:
 *     IppCleanupLocalAddress @ 0x1C0087CB8 (IppCleanupLocalAddress.c)
 *     InetCleanupAf @ 0x1C00F5750 (InetCleanupAf.c)
 * Callees:
 *     <none>
 */

void __fastcall CarFreeCacheAwareReference(PVOID *P)
{
  ExFreePoolWithTag(P[1], 0);
  ExFreePoolWithTag(P, 0);
}
