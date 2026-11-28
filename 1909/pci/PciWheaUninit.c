/*
 * XREFs of PciWheaUninit @ 0x1C0021810
 * Callers:
 *     PciDriverUnload @ 0x1C005E650 (PciDriverUnload.c)
 * Callees:
 *     <none>
 */

__int64 PciWheaUninit()
{
  return WheaUnconfigureErrorSource(4LL);
}
