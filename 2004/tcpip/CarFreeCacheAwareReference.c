/*
 * XREFs of CarFreeCacheAwareReference @ 0x1C00809E8
 * Callers:
 *     IppCleanupLocalAddress @ 0x1C0080980 (IppCleanupLocalAddress.c)
 *     InetCleanupAf @ 0x1C00F4F20 (InetCleanupAf.c)
 * Callees:
 *     <none>
 */

void __fastcall CarFreeCacheAwareReference(PVOID *P)
{
  ExFreePoolWithTag(P[1], 0);
  ExFreePoolWithTag(P, 0);
}
