/*
 * XREFs of ArbLibraryDeinitialize @ 0x1C001E928
 * Callers:
 *     PciDriverUnload @ 0x1C0053A70 (PciDriverUnload.c)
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
