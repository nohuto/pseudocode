/*
 * XREFs of PciPreScanSpreadExtraResourcesSubtree @ 0x1C0007204
 * Callers:
 *     PciPreScanBus @ 0x1C0044180 (PciPreScanBus.c)
 * Callees:
 *     PciPreScanTraverseSubtree @ 0x1C00442F0 (PciPreScanTraverseSubtree.c)
 */

__int64 __fastcall PciPreScanSpreadExtraResourcesSubtree(int a1, int a2)
{
  return PciPreScanTraverseSubtree(a1, (unsigned int)PciPreScanSpreadBridgeExtraResources, 0, a2, 0);
}
