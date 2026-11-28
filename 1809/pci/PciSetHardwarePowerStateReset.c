/*
 * XREFs of PciSetHardwarePowerStateReset @ 0x1C000145C
 * Callers:
 *     PciSetHardwarePowerStatePassive @ 0x1C0039C70 (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     <none>
 */

void __fastcall PciSetHardwarePowerStateReset(__int64 a1)
{
  *(_DWORD *)(a1 + 1044) = 0;
}
