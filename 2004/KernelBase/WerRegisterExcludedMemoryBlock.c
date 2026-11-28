/*
 * XREFs of WerRegisterExcludedMemoryBlock @ 0x1800C04A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerRegisterExcludedMemoryBlock(const void *address, DWORD size)
{
  return WerpRegisterMemoryBlockInternal((void *)address, size, 1);
}
