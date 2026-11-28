/*
 * XREFs of PciDevicePresentInterface_DevicePresentEx @ 0x1C005CF90
 * Callers:
 *     <none>
 * Callees:
 *     PciCheckDevicePresence @ 0x1C005CE08 (PciCheckDevicePresence.c)
 */

char __fastcall PciDevicePresentInterface_DevicePresentEx(__int64 a1, _DWORD *a2)
{
  return PciCheckDevicePresence(a1, a2);
}
