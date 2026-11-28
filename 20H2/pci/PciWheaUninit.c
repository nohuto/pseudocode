/*
 * XREFs of PciWheaUninit @ 0x1C0028138
 * Callers:
 *     PciDriverUnload @ 0x1C0066CA0 (PciDriverUnload.c)
 * Callees:
 *     <none>
 */

__int64 PciWheaUninit()
{
  return WheaUnconfigureErrorSource(4LL);
}
