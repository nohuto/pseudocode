/*
 * XREFs of DestroyEventEntry @ 0x180523508
 * Callers:
 *     FlushEventEntryList @ 0x18052369C (FlushEventEntryList.c)
 *     InsertEventEntryInLookUpTable @ 0x180523830 (InsertEventEntryInLookUpTable.c)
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
