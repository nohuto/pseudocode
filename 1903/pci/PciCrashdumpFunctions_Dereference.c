/*
 * XREFs of PciCrashdumpFunctions_Dereference @ 0x1C00018A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void PciCrashdumpFunctions_Dereference()
{
  _InterlockedDecrement(&PciCrashdumpFunctionsReferenceCount);
}
