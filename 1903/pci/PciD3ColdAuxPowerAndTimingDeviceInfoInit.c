/*
 * XREFs of PciD3ColdAuxPowerAndTimingDeviceInfoInit @ 0x1C0001438
 * Callers:
 *     PciProcessNewDevice @ 0x1C003D7B0 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall PciD3ColdAuxPowerAndTimingDeviceInfoInit(_QWORD *a1)
{
  _QWORD *result; // rax

  result = a1 + 189;
  a1[190] = 0LL;
  a1[192] = 0LL;
  a1[193] = 0LL;
  a1[190] = a1 + 189;
  a1[189] = a1 + 189;
  a1[191] = a1;
  return result;
}
