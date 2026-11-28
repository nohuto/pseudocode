/*
 * XREFs of PciSetHardwarePowerStateReset @ 0x1C0001690
 * Callers:
 *     PciSetHardwarePowerStatePassive @ 0x1C003E590 (PciSetHardwarePowerStatePassive.c)
 *     PciDeviceStartWorker @ 0x1C0042010 (PciDeviceStartWorker.c)
 * Callees:
 *     <none>
 */

void __fastcall PciSetHardwarePowerStateReset(__int64 a1)
{
  *(_DWORD *)(a1 + 1108) = 0;
}
