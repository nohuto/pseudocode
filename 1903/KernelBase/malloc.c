/*
 * XREFs of malloc @ 0x180080818
 * Callers:
 *     _wsetargv @ 0x180089F8C (_wsetargv.c)
 * Callees:
 *     <none>
 */

void *__cdecl malloc(size_t Size)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size);
}
