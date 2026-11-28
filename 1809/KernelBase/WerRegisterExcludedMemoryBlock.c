/*
 * XREFs of WerRegisterExcludedMemoryBlock @ 0x1800BA0D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerRegisterExcludedMemoryBlock(const void *address, DWORD size)
{
  return WerpRegisterMemoryBlockInternal((void *)address, size, 1);
}
