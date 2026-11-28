/*
 * XREFs of PciSubtractiveDecodeBridge @ 0x1C00052D4
 * Callers:
 *     PciDecodesFromDeviceResources @ 0x1C0041E50 (PciDecodesFromDeviceResources.c)
 *     PciBuildCurrentResourceList @ 0x1C0044300 (PciBuildCurrentResourceList.c)
 *     PciBuildRequirementsList @ 0x1C00495F0 (PciBuildRequirementsList.c)
 *     PciBridgeInterface_Constructor @ 0x1C004B7F0 (PciBridgeInterface_Constructor.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciSubtractiveDecodeBridge(__int64 a1)
{
  return *(_BYTE *)(a1 + 48) == 1
      && (*(_BYTE *)(a1 + 43) == 1 || !*(_BYTE *)(a1 + 777) || (*(_DWORD *)(a1 + 1424) & 0x40000LL) != 0);
}
