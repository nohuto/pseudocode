/*
 * XREFs of IppCleanupRouteManager @ 0x1C017B1E0
 * Callers:
 *     IppStartRouteManager @ 0x1C00D3960 (IppStartRouteManager.c)
 * Callees:
 *     RngUninitializeRngPool @ 0x1C00D6AD4 (RngUninitializeRngPool.c)
 */

__int64 __fastcall IppCleanupRouteManager(__int64 a1)
{
  RngUninitializeRngPool((void **)(a1 + 20936));
  FsbDestroyPool(*(_QWORD *)(a1 + 18088));
  FsbDestroyPool(*(_QWORD *)(a1 + 18120));
  FsbDestroyPool(*(_QWORD *)(a1 + 18104));
  return FsbDestroyPool(*(_QWORD *)(a1 + 18096));
}
