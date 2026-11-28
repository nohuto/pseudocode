/*
 * XREFs of DiscardVirtualMemory @ 0x180101120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __cdecl DiscardVirtualMemory(PVOID VirtualAddress, SIZE_T Size)
{
  return OfferVirtualMemoryInternal(VirtualAddress, Size);
}
