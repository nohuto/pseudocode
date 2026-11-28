/*
 * XREFs of PciFpbPdopUnconfigureTraditionalBusNumber @ 0x1C005AA3C
 * Callers:
 *     PciFpbPdoInitializeNode @ 0x1C005A734 (PciFpbPdoInitializeNode.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall PciFpbPdopUnconfigureTraditionalBusNumber(__int64 *a1)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  PciWriteDeviceConfig(*a1, (__int64)&v3, 0x18u, 1);
  PciWriteDeviceConfig(*a1, (__int64)&v3, 0x19u, 1);
  return PciWriteDeviceConfig(*a1, (__int64)&v3, 0x1Au, 1);
}
