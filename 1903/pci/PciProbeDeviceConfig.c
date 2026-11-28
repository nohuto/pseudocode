/*
 * XREFs of PciProbeDeviceConfig @ 0x1C00166A8
 * Callers:
 *     PciGetRequirementsForVfs @ 0x1C000D1CC (PciGetRequirementsForVfs.c)
 *     PciType2_GetRequirements @ 0x1C0020590 (PciType2_GetRequirements.c)
 *     PciType2_GetResources @ 0x1C0020830 (PciType2_GetResources.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     memset @ 0x1C000E840 (memset.c)
 */

__int64 __fastcall PciProbeDeviceConfig(__int64 a1, void *a2, void *a3, unsigned int a4, unsigned int Size)
{
  PciReadDeviceConfig(a1, a2, a4, Size);
  memset(a3, 255, Size);
  PciWriteDeviceConfig(a1, (__int64)a3, a4, Size);
  PciReadDeviceConfig(a1, a3, a4, Size);
  return PciWriteDeviceConfig(a1, (__int64)a2, a4, Size);
}
