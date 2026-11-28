/*
 * XREFs of PciSubtractiveDecodeBridge @ 0x1C0002C48
 * Callers:
 *     PciDecodesFromDeviceResources @ 0x1C0039290 (PciDecodesFromDeviceResources.c)
 *     PciBuildRequirementsList @ 0x1C003F640 (PciBuildRequirementsList.c)
 *     PciBuildCurrentResourceList @ 0x1C0040070 (PciBuildCurrentResourceList.c)
 *     PciBridgeInterface_Constructor @ 0x1C0041C60 (PciBridgeInterface_Constructor.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciSubtractiveDecodeBridge(__int64 a1)
{
  return *(_BYTE *)(a1 + 44) == 1
      && (*(_BYTE *)(a1 + 39) == 1 || !*(_BYTE *)(a1 + 713) || (*(_DWORD *)(a1 + 1352) & 0x40000LL) != 0);
}
