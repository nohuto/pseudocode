/*
 * XREFs of CarFreeCacheAwareReference @ 0x1C00B1900
 * Callers:
 *     IppCleanupLocalAddress @ 0x1C00B18A8 (IppCleanupLocalAddress.c)
 *     InetCleanupAf @ 0x1C01BAE70 (InetCleanupAf.c)
 * Callees:
 *     <none>
 */

void __fastcall CarFreeCacheAwareReference(PVOID *P)
{
  ExFreePoolWithTag(P[1], 0);
  ExFreePoolWithTag(P, 0);
}
