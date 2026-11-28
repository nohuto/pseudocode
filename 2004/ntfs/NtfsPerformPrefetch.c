/*
 * XREFs of NtfsPerformPrefetch @ 0x1C0018820
 * Callers:
 *     NtfsPrefetchIndex @ 0x1C0011EC4 (NtfsPrefetchIndex.c)
 *     NtfsIterateMft @ 0x1C00CBCC8 (NtfsIterateMft.c)
 *     NtfsInitializeRecordAllocation @ 0x1C011F30C (NtfsInitializeRecordAllocation.c)
 *     NtfsReadUsnJournal @ 0x1C01309E0 (NtfsReadUsnJournal.c)
 *     NtfsStartCorruptLog @ 0x1C0184EF0 (NtfsStartCorruptLog.c)
 *     NtfsScanEntireBitmap @ 0x1C018E96C (NtfsScanEntireBitmap.c)
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3B90 (NtfsSetupUsnJournal.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 */

__int64 __fastcall NtfsPerformPrefetch(_FILE_OBJECT *FileObject, __int64 a2, unsigned int a3)
{
  __int64 v3; // rax
  NTSTATUS v4; // ebx
  unsigned int v6; // eax
  __int64 v7; // r14
  ULONG v8; // edi
  struct _READ_LIST *PoolWithTag; // rax
  unsigned __int64 v10; // r8
  unsigned int v11; // eax
  PREAD_LIST ReadLists; // [rsp+20h] [rbp-20h] BYREF
  struct _IO_PRIORITY_INFO PriorityInfo; // [rsp+28h] [rbp-18h] BYREF

  v3 = *((_QWORD *)FileObject + 3);
  v4 = 0;
  ReadLists = 0LL;
  if ( a2 < *(_QWORD *)(v3 + 32) )
  {
    v6 = *(_DWORD *)(v3 + 32) - a2;
    if ( a3 >= v6 )
      a3 = v6;
    if ( a3 )
    {
      PriorityInfo.PagePriority = 0;
      PriorityInfo.Size = 16;
      PriorityInfo.ThreadPriority = 0xFFFF;
      PriorityInfo.IoPriority = IoPriorityNormal;
      v7 = a2 / 4096;
      v8 = (a2 - 1 + a3) / 4096 - a2 / 4096 + 1;
      v4 = IoRetrievePriorityInfo(0LL, FileObject, KeGetCurrentThread(), &PriorityInfo);
      if ( v4 >= 0 )
      {
        PoolWithTag = (struct _READ_LIST *)ExAllocatePoolWithTag(PoolType, 8LL * v8 + 24, 0x3066744Eu);
        ReadLists = PoolWithTag;
        if ( !PoolWithTag )
          return (unsigned int)-1073741670;
        PoolWithTag->FileObject = FileObject;
        v10 = 1LL;
        ReadLists->IsImage = 0;
        ReadLists->NumberOfEntries = v8;
        v11 = PriorityInfo.PagePriority & 7 | 0x78;
        ReadLists->List[0].Alignment = (unsigned __int64)(unsigned int)v7 << 12;
        ReadLists->List[0].Alignment |= v11;
        while ( v10 < v8 )
        {
          ReadLists->List[v10].Alignment = *((_QWORD *)&ReadLists->NumberOfEntries + v10) + 4096LL;
          ++v10;
        }
        v4 = MmPrefetchPages(1u, &ReadLists);
      }
      if ( ReadLists )
        ExFreePoolWithTag(ReadLists, 0);
    }
  }
  return (unsigned int)v4;
}
