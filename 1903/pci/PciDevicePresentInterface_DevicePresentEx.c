/*
 * XREFs of PciDevicePresentInterface_DevicePresentEx @ 0x1C005EE00
 * Callers:
 *     <none>
 * Callees:
 *     PciCheckDevicePresence @ 0x1C005EC6C (PciCheckDevicePresence.c)
 */

char __fastcall PciDevicePresentInterface_DevicePresentEx(__int64 a1, _DWORD *a2)
{
  return PciCheckDevicePresence(a1, a2);
}
