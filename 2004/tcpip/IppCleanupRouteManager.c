/*
 * XREFs of IppCleanupRouteManager @ 0x1C0156040
 * Callers:
 *     IppStartRouteManager @ 0x1C015A000 (IppStartRouteManager.c)
 * Callees:
 *     RngUninitializeRngPool @ 0x1C011FD3C (RngUninitializeRngPool.c)
 */

__int64 __fastcall IppCleanupRouteManager(__int64 a1)
{
  RngUninitializeRngPool((void **)(a1 + 20936));
  FsbDestroyPool(*(_QWORD *)(a1 + 18088));
  FsbDestroyPool(*(_QWORD *)(a1 + 18120));
  FsbDestroyPool(*(_QWORD *)(a1 + 18104));
  return FsbDestroyPool(*(_QWORD *)(a1 + 18096));
}
