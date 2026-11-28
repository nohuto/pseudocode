/*
 * XREFs of PciD3ColdAuxPowerAndTimingDeviceInfoInit @ 0x1C0001354
 * Callers:
 *     PciProcessNewDevice @ 0x1C003DE30 (PciProcessNewDevice.c)
 * Callees:
 *     memset @ 0x1C000C440 (memset.c)
 */

void *__fastcall PciD3ColdAuxPowerAndTimingDeviceInfoInit(__int64 a1)
{
  _QWORD *v1; // rbx
  void *result; // rax

  v1 = (_QWORD *)(a1 + 1456);
  result = memset((void *)(a1 + 1456), 0, 0x28uLL);
  v1[1] = v1;
  *v1 = v1;
  *(_QWORD *)(a1 + 1472) = a1;
  return result;
}
