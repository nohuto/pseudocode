/*
 * XREFs of WerUnregisterExcludedMemoryBlock @ 0x1800B88F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerUnregisterExcludedMemoryBlock(const void *address)
{
  return WerpUnregisterMemoryBlock((void *)address, 1);
}
