/*
 * XREFs of ?HReAlloc@DirectUI@@YAPEAXPEAX_K@Z @ 0x18028F898
 * Callers:
 *     ?CHeapBuffer_Reserve@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@CAJPEAV12@I@Z @ 0x18028F4CC (-CHeapBuffer_Reserve@-$DynamicArrayBase@UtagPOINT@@V-$DoubleAllocationPolicy@UtagPOINT@@@DirectU.c)
 *     ?CHeapBuffer_Reserve@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@CAJPEAV12@I@Z @ 0x1804436E8 (-CHeapBuffer_Reserve@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall DirectUI::HReAlloc(DirectUI *this, SIZE_T a2)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapReAlloc(ProcessHeap, 0, this, a2);
}
