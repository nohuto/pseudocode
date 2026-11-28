/*
 * XREFs of DestroyEventEntry @ 0x18002D444
 * Callers:
 *     FlushEventEntryList @ 0x18002D3A4 (FlushEventEntryList.c)
 *     InsertEventEntryInLookUpTable @ 0x1800F0EF4 (InsertEventEntryInLookUpTable.c)
 * Callees:
 *     <none>
 */

void __fastcall DestroyEventEntry(__int64 a1)
{
  HANDLE ProcessHeap; // rax

  if ( a1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, *(LPVOID *)(a1 + 16));
  }
}
