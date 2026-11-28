/*
 * XREFs of PciSetHardwarePowerStateReset @ 0x1C00016C4
 * Callers:
 *     PciSetHardwarePowerStatePassive @ 0x1C003C0B0 (PciSetHardwarePowerStatePassive.c)
 *     PciDeviceStartWorker @ 0x1C0040030 (PciDeviceStartWorker.c)
 * Callees:
 *     <none>
 */

void __fastcall PciSetHardwarePowerStateReset(__int64 a1)
{
  *(_DWORD *)(a1 + 1108) = 0;
}
