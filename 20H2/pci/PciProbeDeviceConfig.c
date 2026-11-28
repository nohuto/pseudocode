/*
 * XREFs of PciProbeDeviceConfig @ 0x1C000B204
 * Callers:
 *     PciType1_GetRequirements @ 0x1C0005700 (PciType1_GetRequirements.c)
 *     PciGetRequirementsForVfs @ 0x1C0011010 (PciGetRequirementsForVfs.c)
 *     PciType2_GetRequirements @ 0x1C0026E10 (PciType2_GetRequirements.c)
 *     PciType2_GetResources @ 0x1C00270B0 (PciType2_GetResources.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B5E0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000BED0 (PciReadDeviceConfig.c)
 *     memset @ 0x1C00130C0 (memset.c)
 */

__int64 __fastcall PciProbeDeviceConfig(__int64 a1, __int64 a2, void *a3, unsigned int a4, unsigned int Size)
{
  PciReadDeviceConfig(a1, a2, a4, Size);
  memset(a3, 255, Size);
  PciWriteDeviceConfig(a1, a3, a4, Size);
  PciReadDeviceConfig(a1, a3, a4, Size);
  return PciWriteDeviceConfig(a1, a2, a4, Size);
}
