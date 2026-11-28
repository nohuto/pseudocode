/*
 * XREFs of PsspDefaultProcessHeapFreeRoutine @ 0x1800C3260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall PsspDefaultProcessHeapFreeRoutine(__int64 a1, void *a2)
{
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a2);
}
