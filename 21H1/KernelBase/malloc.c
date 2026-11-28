/*
 * XREFs of malloc @ 0x18007F300
 * Callers:
 *     _wsetargv @ 0x18008E68C (_wsetargv.c)
 * Callees:
 *     <none>
 */

void *__cdecl malloc(size_t Size)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size);
}
