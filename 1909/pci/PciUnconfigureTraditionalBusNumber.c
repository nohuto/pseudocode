/*
 * XREFs of PciUnconfigureTraditionalBusNumber @ 0x1C00629D0
 * Callers:
 *     PciProcessNewDevice @ 0x1C003D7B0 (PciProcessNewDevice.c)
 *     PciFpbPdoInitializeNode @ 0x1C005C484 (PciFpbPdoInitializeNode.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall PciUnconfigureTraditionalBusNumber(__int64 a1)
{
  char v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  PciWriteDeviceConfig(a1, (__int64)&v3, 0x18u, 1);
  PciWriteDeviceConfig(a1, (__int64)&v3, 0x19u, 1);
  return PciWriteDeviceConfig(a1, (__int64)&v3, 0x1Au, 1);
}
