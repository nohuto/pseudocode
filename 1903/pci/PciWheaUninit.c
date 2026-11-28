/*
 * XREFs of PciWheaUninit @ 0x1C0021810
 * Callers:
 *     PciDriverUnload @ 0x1C005E660 (PciDriverUnload.c)
 * Callees:
 *     <none>
 */

__int64 PciWheaUninit()
{
  return WheaUnconfigureErrorSource(4LL);
}
