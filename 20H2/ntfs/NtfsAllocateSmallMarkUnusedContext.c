/*
 * XREFs of NtfsAllocateSmallMarkUnusedContext @ 0x1C0028F58
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C001CC60 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0008DD4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000A278 (ExFreeToNPagedLookasideList.c)
 *     memset @ 0x1C0033A80 (memset.c)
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
