/*
 * XREFs of sub_1400775B8 @ 0x1400775B8
 * Callers:
 *     sub_140076EB0 @ 0x140076EB0 (sub_140076EB0.c)
 *     sub_14007726C @ 0x14007726C (sub_14007726C.c)
 *     sub_140077A30 @ 0x140077A30 (sub_140077A30.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall sub_1400775B8(unsigned int a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 8u, a1);
}
