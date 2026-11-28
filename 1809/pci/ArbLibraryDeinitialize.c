/*
 * XREFs of ArbLibraryDeinitialize @ 0x1C0020D7C
 * Callers:
 *     PciDriverUnload @ 0x1C005C830 (PciDriverUnload.c)
 * Callees:
 *     <none>
 */

void ArbLibraryDeinitialize()
{
  if ( ArbMmConfigRange )
  {
    ExFreePoolWithTag(ArbMmConfigRange, 0x4E627241u);
    ArbMmConfigRange = 0LL;
  }
}
