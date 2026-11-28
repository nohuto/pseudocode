/*
 * XREFs of sub_140038BF0 @ 0x140038BF0
 * Callers:
 *     sub_1400012A0 @ 0x1400012A0 (sub_1400012A0.c)
 *     sub_140001880 @ 0x140001880 (sub_140001880.c)
 *     sub_140004880 @ 0x140004880 (sub_140004880.c)
 *     sub_140004BE4 @ 0x140004BE4 (sub_140004BE4.c)
 *     sub_14000534C @ 0x14000534C (sub_14000534C.c)
 *     sub_1400057A0 @ 0x1400057A0 (sub_1400057A0.c)
 *     sub_140005DA4 @ 0x140005DA4 (sub_140005DA4.c)
 *     sub_140005EDC @ 0x140005EDC (sub_140005EDC.c)
 *     sub_140006458 @ 0x140006458 (sub_140006458.c)
 *     sub_1400093B0 @ 0x1400093B0 (sub_1400093B0.c)
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 *     sub_140012918 @ 0x140012918 (sub_140012918.c)
 *     sub_1400289D8 @ 0x1400289D8 (sub_1400289D8.c)
 *     sub_140028E2C @ 0x140028E2C (sub_140028E2C.c)
 *     sub_140028F10 @ 0x140028F10 (sub_140028F10.c)
 *     sub_14002BA20 @ 0x14002BA20 (sub_14002BA20.c)
 *     sub_14002FC8C @ 0x14002FC8C (sub_14002FC8C.c)
 *     sub_140036E80 @ 0x140036E80 (sub_140036E80.c)
 *     sub_1400372D0 @ 0x1400372D0 (sub_1400372D0.c)
 *     sub_14003753C @ 0x14003753C (sub_14003753C.c)
 *     sub_140038C1C @ 0x140038C1C (sub_140038C1C.c)
 *     sub_140050364 @ 0x140050364 (sub_140050364.c)
 *     sub_140050460 @ 0x140050460 (sub_140050460.c)
 *     sub_1400515F0 @ 0x1400515F0 (sub_1400515F0.c)
 *     sub_14005175C @ 0x14005175C (sub_14005175C.c)
 *     sub_140055DB4 @ 0x140055DB4 (sub_140055DB4.c)
 *     sub_1400567E0 @ 0x1400567E0 (sub_1400567E0.c)
 *     sub_14005D110 @ 0x14005D110 (sub_14005D110.c)
 *     sub_140063930 @ 0x140063930 (sub_140063930.c)
 *     sub_14006532C @ 0x14006532C (sub_14006532C.c)
 *     sub_140067D1C @ 0x140067D1C (sub_140067D1C.c)
 *     sub_1400769DC @ 0x1400769DC (sub_1400769DC.c)
 *     sub_140077EB8 @ 0x140077EB8 (sub_140077EB8.c)
 *     sub_14007F7B0 @ 0x14007F7B0 (sub_14007F7B0.c)
 *     sub_14007FA58 @ 0x14007FA58 (sub_14007FA58.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_140038BF0(void *a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapFree(ProcessHeap, 0, a1);
}
