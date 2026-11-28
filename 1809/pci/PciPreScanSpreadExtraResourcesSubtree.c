/*
 * XREFs of PciPreScanSpreadExtraResourcesSubtree @ 0x1C0006850
 * Callers:
 *     PciPreScanBus @ 0x1C00461C8 (PciPreScanBus.c)
 * Callees:
 *     PciPreScanTraverseSubtree @ 0x1C0046430 (PciPreScanTraverseSubtree.c)
 */

__int64 __fastcall PciPreScanSpreadExtraResourcesSubtree(int a1, int a2)
{
  return PciPreScanTraverseSubtree(a1, (unsigned int)PciPreScanSpreadBridgeExtraResources, 0, a2, 0);
}
