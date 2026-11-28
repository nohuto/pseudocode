/*
 * XREFs of PciIsDeviceConfigSpaceUnavailable @ 0x1C0001310
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0001010 (PciBusInterface_GetBusData.c)
 *     PciAdjustPmeEnable @ 0x1C000233C (PciAdjustPmeEnable.c)
 *     PciGetPmeInformation @ 0x1C0005DB4 (PciGetPmeInformation.c)
 *     PciExternalWriteDeviceConfig @ 0x1C0009120 (PciExternalWriteDeviceConfig.c)
 *     PciExternalReadDeviceConfig @ 0x1C0016224 (PciExternalReadDeviceConfig.c)
 *     PciRoutingInterface_UpdateInterruptLine @ 0x1C003F450 (PciRoutingInterface_UpdateInterruptLine.c)
 *     PciScanBus @ 0x1C00404D0 (PciScanBus.c)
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
          ? (LOBYTE(v2) = ~BYTE1(*(_DWORD *)(v2 + 680)))
          : (v2 = (unsigned __int64)*(unsigned int *)(a1 + 1336) >> 29),
            (v2 & 1) != 0)
        || (*(_DWORD *)(*(_QWORD *)(a1 + 80) + 680LL) & 0x40000000) != 0;
  return result;
}
