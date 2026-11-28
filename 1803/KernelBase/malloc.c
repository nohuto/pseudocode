/*
 * XREFs of malloc @ 0x18007249C
 * Callers:
 *     _wsetargv @ 0x18007AEA8 (_wsetargv.c)
 * Callees:
 *     <none>
 */

void *__cdecl malloc(size_t Size)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size);
}
