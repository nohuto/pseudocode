/*
 * XREFs of ArbLibraryDeinitialize @ 0x1C0026F68
 * Callers:
 *     PciDriverUnload @ 0x1C00646B0 (PciDriverUnload.c)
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
