/*
 * XREFs of WerUnregisterMemoryBlock @ 0x18007ED20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerUnregisterMemoryBlock(PVOID pvAddress)
{
  return WerpUnregisterMemoryBlock(pvAddress, 0);
}
