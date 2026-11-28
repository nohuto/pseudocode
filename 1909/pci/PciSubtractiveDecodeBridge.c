/*
 * XREFs of PciSubtractiveDecodeBridge @ 0x1C000211C
 * Callers:
 *     PciBridgeInterface_Constructor @ 0x1C0039F30 (PciBridgeInterface_Constructor.c)
 *     PciDecodesFromDeviceResources @ 0x1C003A730 (PciDecodesFromDeviceResources.c)
 *     PciBuildCurrentResourceList @ 0x1C003C700 (PciBuildCurrentResourceList.c)
 *     PciBuildRequirementsList @ 0x1C0041DF0 (PciBuildRequirementsList.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciSubtractiveDecodeBridge(__int64 a1)
{
  return *(_BYTE *)(a1 + 48) == 1
      && (*(_BYTE *)(a1 + 43) == 1 || !*(_BYTE *)(a1 + 761) || (*(_DWORD *)(a1 + 1408) & 0x40000LL) != 0);
}
