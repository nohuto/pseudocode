/*
 * XREFs of PciSetHardwarePowerStateReset @ 0x1C000144C
 * Callers:
 *     PciSetHardwarePowerStatePassive @ 0x1C0036F38 (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     <none>
 */

void __fastcall PciSetHardwarePowerStateReset(__int64 a1)
{
  *(_DWORD *)(a1 + 1044) = 0;
}
