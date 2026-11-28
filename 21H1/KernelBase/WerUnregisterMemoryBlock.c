/*
 * XREFs of WerUnregisterMemoryBlock @ 0x18007E720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerUnregisterMemoryBlock(PVOID pvAddress)
{
  return WerpUnregisterMemoryBlock(pvAddress, 0);
}
