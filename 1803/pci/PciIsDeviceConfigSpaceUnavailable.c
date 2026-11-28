/*
 * XREFs of PciIsDeviceConfigSpaceUnavailable @ 0x1C00012F0
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0001010 (PciBusInterface_GetBusData.c)
 *     PciAdjustPmeEnable @ 0x1C000185C (PciAdjustPmeEnable.c)
 *     PciGetPmeInformation @ 0x1C0001A38 (PciGetPmeInformation.c)
 *     PciExternalWriteDeviceConfig @ 0x1C00091D0 (PciExternalWriteDeviceConfig.c)
 *     PciExternalReadDeviceConfig @ 0x1C0015810 (PciExternalReadDeviceConfig.c)
 *     PciScanBus @ 0x1C00371F0 (PciScanBus.c)
 *     PciRoutingInterface_UpdateInterruptLine @ 0x1C00383B0 (PciRoutingInterface_UpdateInterruptLine.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciIsDeviceConfigSpaceUnavailable(__int64 a1)
{
  bool result; // al
  unsigned __int64 v2; // rax

  result = *(_DWORD *)(a1 + 1084) == 3
        && *(_DWORD *)(a1 + 1032) == 4
        && ((v2 = *(_QWORD *)(a1 + 80), *(_QWORD *)(v2 + 96))
          ? (LOBYTE(v2) = ~BYTE1(*(_DWORD *)(v2 + 656)))
          : (v2 = (unsigned __int64)*(unsigned int *)(a1 + 1328) >> 29),
            (v2 & 1) != 0)
        || (*(_DWORD *)(*(_QWORD *)(a1 + 80) + 656LL) & 0x40000000) != 0;
  return result;
}
