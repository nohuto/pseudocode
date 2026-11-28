/*
 * XREFs of PciIsDeviceConfigSpaceUnavailable @ 0x1C00013F0
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0001010 (PciBusInterface_GetBusData.c)
 *     PciExternalReadDeviceConfig @ 0x1C0001580 (PciExternalReadDeviceConfig.c)
 *     PciAdjustPmeEnable @ 0x1C0008EFC (PciAdjustPmeEnable.c)
 *     PciGetPmeInformation @ 0x1C000A9B8 (PciGetPmeInformation.c)
 *     PciScanBus @ 0x1C003BB20 (PciScanBus.c)
 *     PciRoutingInterface_UpdateInterruptLine @ 0x1C003D2A0 (PciRoutingInterface_UpdateInterruptLine.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciIsDeviceConfigSpaceUnavailable(__int64 a1)
{
  bool result; // al
  unsigned __int64 v2; // rax

  result = *(_DWORD *)(a1 + 1132) == 3
        && *(_DWORD *)(a1 + 1080) == 4
        && ((v2 = *(_QWORD *)(a1 + 128), *(_QWORD *)(v2 + 144))
          ? (LOBYTE(v2) = ~BYTE1(*(_DWORD *)(v2 + 728)))
          : (v2 = (unsigned __int64)*(unsigned int *)(a1 + 1384) >> 29),
            (v2 & 1) != 0)
        || (*(_DWORD *)(*(_QWORD *)(a1 + 128) + 728LL) & 0x40000000) != 0;
  return result;
}
