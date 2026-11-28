/*
 * XREFs of NtfsAllocateSmallMarkUnusedContext @ 0x1C0027B68
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0023A20 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D368 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     memset @ 0x1C002FB80 (memset.c)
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
