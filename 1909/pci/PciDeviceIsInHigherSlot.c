/*
 * XREFs of PciDeviceIsInHigherSlot @ 0x1C00024E4
 * Callers:
 *     PciScanBus @ 0x1C003BB20 (PciScanBus.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciDeviceIsInHigherSlot(__int64 a1, __int64 a2)
{
  return (((unsigned __int8)*(_DWORD *)(a1 + 32) >> 5) | (8 * (*(_DWORD *)(a1 + 32) & 0x1Fu))) >= ((*(_DWORD *)(a2 + 32) >> 5) & 7 | (8 * (*(_DWORD *)(a2 + 32) & 0x1Fu)));
}
