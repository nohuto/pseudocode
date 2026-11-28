/*
 * XREFs of PsspDefaultProcessHeapAllocRoutine @ 0x1800DE080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall PsspDefaultProcessHeapAllocRoutine(__int64 a1, unsigned int a2)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a2);
}
