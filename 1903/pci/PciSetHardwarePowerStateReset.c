/*
 * XREFs of PciSetHardwarePowerStateReset @ 0x1C0001534
 * Callers:
 *     PciSetHardwarePowerStatePassive @ 0x1C004C050 (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     <none>
 */

void __fastcall PciSetHardwarePowerStateReset(__int64 a1)
{
  *(_DWORD *)(a1 + 1092) = 0;
}
