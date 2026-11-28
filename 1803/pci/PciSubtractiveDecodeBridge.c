/*
 * XREFs of PciSubtractiveDecodeBridge @ 0x1C00069D4
 * Callers:
 *     PciBuildCurrentResourceList @ 0x1C00377C0 (PciBuildCurrentResourceList.c)
 *     PciDevice_Start @ 0x1C0038690 (PciDevice_Start.c)
 *     PciBuildRequirementsList @ 0x1C003DAB0 (PciBuildRequirementsList.c)
 *     PciBridgeInterface_Constructor @ 0x1C003FF80 (PciBridgeInterface_Constructor.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciSubtractiveDecodeBridge(__int64 a1)
{
  return *(_BYTE *)(a1 + 44) == 1
      && (*(_BYTE *)(a1 + 39) == 1 || !*(_BYTE *)(a1 + 713) || (*(_DWORD *)(a1 + 1344) & 0x40000LL) != 0);
}
