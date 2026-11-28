/*
 * XREFs of sub_1400736B8 @ 0x1400736B8
 * Callers:
 *     sub_14002A840 @ 0x14002A840 (sub_14002A840.c)
 * Callees:
 *     <none>
 */

SIZE_T __fastcall sub_1400736B8(const void *a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapSize(ProcessHeap, 0, a1);
}
