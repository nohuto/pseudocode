/*
 * XREFs of NtfsDeallocateMftRecord @ 0x1C00BB12C
 * Callers:
 *     NtfsRepairDeleteChildFRS @ 0x1C0049784 (NtfsRepairDeleteChildFRS.c)
 *     NtfsDeleteFile @ 0x1C00D9620 (NtfsDeleteFile.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsDefragFileInternal @ 0x1C01B1368 (NtfsDefragFileInternal.c)
 *     NtfsRepairClearInUse @ 0x1C01EE348 (NtfsRepairClearInUse.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsRemoveFromFileRecordCache @ 0x1C00071D8 (NtfsRemoveFromFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeallocateRecord @ 0x1C00BB540 (NtfsDeallocateRecord.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsPinMftRecord @ 0x1C00DCB48 (NtfsPinMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsDeallocateMftRecord(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // r9d
  __int64 v7; // rax
  __int64 v8; // rdx
  unsigned int v9; // ecx
  int v10; // eax
  int v11; // r9d
  PVOID v12; // [rsp+78h] [rbp-A0h] BYREF
  int v13; // [rsp+80h] [rbp-98h] BYREF
  int v14; // [rsp+84h] [rbp-94h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-90h] BYREF
  PVOID v16[11]; // [rsp+90h] [rbp-88h] BYREF
  unsigned int v17; // [rsp+130h] [rbp+18h]
  PVOID Bcb; // [rsp+138h] [rbp+20h] BYREF

  Bcb = 0LL;
  v14 = 0;
  v13 = a3;
  memset(v16, 0, sizeof(v16));
  LOBYTE(v6) = 1;
  NtfsPinMftRecord(a1, a2, (int)&v13, v6, &Bcb, &v12, (LARGE_INTEGER)&FileOffset);
  if ( (*((_BYTE *)v12 + 22) & 1) != 0 )
  {
    v7 = NtfsWriteLog(
           a1,
           *(_QWORD *)(a2 + 48),
           (_DWORD)Bcb,
           3,
           0LL,
           0,
           2,
           (__int64)v12,
           24,
           FileOffset.QuadPart,
           0,
           0,
           *(_DWORD *)(a2 + 352));
    *((_QWORD *)v12 + 1) = v7;
    *((_WORD *)v12 + 11) &= ~1u;
    HIWORD(v14) = (*((_WORD *)v12 + 8))++;
    v8 = *((unsigned int *)v12 + 6);
    if ( (unsigned int)v8 >= 0x18 )
    {
      v9 = *(_DWORD *)(a2 + 352);
      if ( (unsigned int)v8 <= v9 )
      {
        v10 = *((_DWORD *)v12 + 7);
        if ( v10 == v9 )
          memset((char *)v12 + v8, 0, (unsigned int)(v10 - v8));
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 48), 0);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
                           0LL,
                           0LL,
                           0,
                           0LL,
                           0,
                           (unsigned int)v16) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      1508728,
      v11,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8LL,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xE000170578LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1508728LL);
    NtfsRaiseStatusInternal(
      a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
      1508728LL);
  }
  v17 = NtfsDeallocateRecord(a1, *(_QWORD *)(a2 + 48) + 560LL);
  if ( v17 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v17, 1508737LL);
    NtfsRaiseStatusInternal(a1, v17, 0, 0, 1508737LL);
  }
  NtfsRemoveFromFileRecordCache(a1);
  if ( (*(_DWORD *)(a2 + 4888) & 1) != 0 && a3 < *(_DWORD *)(*(_QWORD *)(a2 + 48) + 672LL) )
  {
    *(_DWORD *)(a1 + 4) &= ~0x80u;
    *(_DWORD *)(a2 + 4888) &= ~1u;
    *(_DWORD *)(*(_QWORD *)(a2 + 48) + 672LL) = 0;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), 0);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v16[2] )
  {
    CcUnpinData(v16[2]);
    v16[2] = 0LL;
  }
  if ( v16[5] )
  {
    CcUnpinData(v16[5]);
    v16[5] = 0LL;
  }
  if ( v16[9] )
    CcUnpinData(v16[9]);
}
