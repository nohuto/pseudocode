/*
 * XREFs of PciWheaUninit @ 0x1C0026EF8
 * Callers:
 *     PciDriverUnload @ 0x1C00646B0 (PciDriverUnload.c)
 * Callees:
 *     <none>
 */

__int64 PciWheaUninit()
{
  return WheaUnconfigureErrorSource(4LL);
}
