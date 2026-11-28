/*
 * XREFs of PerfpAllocate @ 0x18008B030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall PerfpAllocate(SIZE_T a1)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
