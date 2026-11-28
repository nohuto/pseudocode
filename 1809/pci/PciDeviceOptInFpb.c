/*
 * XREFs of PciDeviceOptInFpb @ 0x1C0036030
 * Callers:
 *     PciProcessNewDevice @ 0x1C003DE30 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciDeviceOptInFpb(__int64 a1)
{
  return *(_BYTE *)(a1 + 57)
      && (*(_QWORD *)(a1 + 1352) & 0x10000000000000LL) == 0
      && (PciSystemWideHackFlags & 0x200000) != 0;
}
