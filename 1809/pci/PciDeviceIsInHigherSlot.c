/*
 * XREFs of PciDeviceIsInHigherSlot @ 0x1C0005D7C
 * Callers:
 *     PciScanBus @ 0x1C00404D0 (PciScanBus.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciDeviceIsInHigherSlot(__int64 a1, __int64 a2)
{
  return (((unsigned __int8)*(_DWORD *)(a1 + 28) >> 5) | (8 * (*(_DWORD *)(a1 + 28) & 0x1Fu))) >= ((*(_DWORD *)(a2 + 28) >> 5) & 7 | (8 * (*(_DWORD *)(a2 + 28) & 0x1Fu)));
}
