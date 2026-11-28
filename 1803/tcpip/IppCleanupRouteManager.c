/*
 * XREFs of IppCleanupRouteManager @ 0x1C014CC70
 * Callers:
 *     IppStartRouteManager @ 0x1C01507B0 (IppStartRouteManager.c)
 * Callees:
 *     RngUninitializeRngPool @ 0x1C0094C24 (RngUninitializeRngPool.c)
 */

__int64 __fastcall IppCleanupRouteManager(__int64 a1)
{
  RngUninitializeRngPool((void **)(a1 + 21048));
  FsbDestroyPool(*(_QWORD *)(a1 + 18096));
  FsbDestroyPool(*(_QWORD *)(a1 + 18128));
  FsbDestroyPool(*(_QWORD *)(a1 + 18112));
  return FsbDestroyPool(*(_QWORD *)(a1 + 18104));
}
