/*
 * XREFs of NtfsAllocateSmallMarkUnusedContext @ 0x1C0027FF8
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C001C4E0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00154F8 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     memset @ 0x1C0030000 (memset.c)
 */

_QWORD *NtfsAllocateSmallMarkUnusedContext()
{
  PVOID v0; // rax
  _QWORD *Entry; // [rsp+20h] [rbp-18h]

  Entry = ExAllocateFromNPagedLookasideList(&NtfsMarkUnusedContextLookasideList);
  memset(Entry, 0, 0x48uLL);
  v0 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
  Entry[4] = v0;
  memset(v0, 0, 0x400uLL);
  *(_DWORD *)Entry[4] = 1024;
  return Entry;
}
