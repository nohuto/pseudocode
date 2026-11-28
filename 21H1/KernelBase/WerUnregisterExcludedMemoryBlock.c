/*
 * XREFs of WerUnregisterExcludedMemoryBlock @ 0x1800C04E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerUnregisterExcludedMemoryBlock(const void *address)
{
  return WerpUnregisterMemoryBlock((void *)address, 1);
}
