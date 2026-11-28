/*
 * XREFs of malloc @ 0x180086DE0
 * Callers:
 *     _wsetargv @ 0x180095AEC (_wsetargv.c)
 * Callees:
 *     <none>
 */

void *__cdecl malloc(size_t Size)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size);
}
