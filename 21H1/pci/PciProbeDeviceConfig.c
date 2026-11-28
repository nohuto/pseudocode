/*
 * XREFs of PciProbeDeviceConfig @ 0x1C000B5C4
 * Callers:
 *     PciType1_GetRequirements @ 0x1C0005AC0 (PciType1_GetRequirements.c)
 *     PciGetRequirementsForVfs @ 0x1C0010A00 (PciGetRequirementsForVfs.c)
 *     PciType2_GetRequirements @ 0x1C0025BD0 (PciType2_GetRequirements.c)
 *     PciType2_GetResources @ 0x1C0025E70 (PciType2_GetResources.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B9A0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000C290 (PciReadDeviceConfig.c)
 *     memset @ 0x1C0011980 (memset.c)
 */

__int64 __fastcall PciProbeDeviceConfig(__int64 a1, __int64 a2, void *a3, unsigned int a4, unsigned int Size)
{
  PciReadDeviceConfig(a1, a2, a4, Size);
  memset(a3, 255, Size);
  PciWriteDeviceConfig(a1, a3, a4, Size);
  PciReadDeviceConfig(a1, a3, a4, Size);
  return PciWriteDeviceConfig(a1, a2, a4, Size);
}
