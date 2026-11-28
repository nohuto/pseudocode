/*
 * XREFs of malloc @ 0x180081B34
 * Callers:
 *     _wsetargv @ 0x1800891BC (_wsetargv.c)
 * Callees:
 *     <none>
 */

void *__cdecl malloc(size_t Size)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size);
}
