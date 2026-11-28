/*
 * XREFs of malloc @ 0x180081178
 * Callers:
 *     _wsetargv @ 0x18008A86C (_wsetargv.c)
 * Callees:
 *     <none>
 */

void *__cdecl malloc(size_t Size)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size);
}
