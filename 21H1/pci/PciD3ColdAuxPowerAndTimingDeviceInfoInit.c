/*
 * XREFs of PciD3ColdAuxPowerAndTimingDeviceInfoInit @ 0x1C0001690
 * Callers:
 *     PciProcessNewDevice @ 0x1C0044590 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall PciD3ColdAuxPowerAndTimingDeviceInfoInit(_QWORD *a1)
{
  _QWORD *result; // rax

  result = a1 + 192;
  a1[193] = 0LL;
  a1[195] = 0LL;
  a1[196] = 0LL;
  a1[193] = a1 + 192;
  a1[192] = a1 + 192;
  a1[194] = a1;
  return result;
}
