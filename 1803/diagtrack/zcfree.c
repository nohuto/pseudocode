/*
 * XREFs of zcfree @ 0x18018BAF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall zcfree(__int64 a1, void *a2)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapFree(ProcessHeap, 0, a2);
}
