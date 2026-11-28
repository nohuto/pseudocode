/*
 * XREFs of sub_140009BF0 @ 0x140009BF0
 * Callers:
 *     sub_140001880 @ 0x140001880 (sub_140001880.c)
 *     sub_14006532C @ 0x14006532C (sub_14006532C.c)
 *     sub_140067D1C @ 0x140067D1C (sub_140067D1C.c)
 *     sub_1400769DC @ 0x1400769DC (sub_1400769DC.c)
 *     sub_140077EB8 @ 0x140077EB8 (sub_140077EB8.c)
 *     sub_14007FA58 @ 0x14007FA58 (sub_14007FA58.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall sub_140009BF0(SIZE_T a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 0, a1);
}
