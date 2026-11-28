/*
 * XREFs of NtfsDeallocateMftRecord @ 0x1C00EC2A0
 * Callers:
 *     NtfsRepairDeleteChildFRS @ 0x1C004D528 (NtfsRepairDeleteChildFRS.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00D8E6C (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteFile @ 0x1C00E23C0 (NtfsDeleteFile.c)
 *     NtfsDefragFileInternal @ 0x1C01DEA98 (NtfsDefragFileInternal.c)
 *     NtfsRepairClearInUse @ 0x1C021F914 (NtfsRepairClearInUse.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFindFileRecordCacheEntry @ 0x1C000D8EC (NtfsFindFileRecordCacheEntry.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsPinMftRecord @ 0x1C00E9FE4 (NtfsPinMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C00EB5A4 (NtfsDeallocateRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsDeallocateMftRecord(__int64 a1, __int64 a2, ULONG a3)
{
  LARGE_INTEGER v6; // rax
  __int64 v7; // rdx
  unsigned int v8; // ecx
  int v9; // eax
  int v10; // r9d
  __int64 FileRecordCacheEntry; // rax
  __int64 v12; // rsi
  void *v13; // rcx
  PVOID v14; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v15; // [rsp+80h] [rbp-98h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-90h] BYREF
  __int64 v17[17]; // [rsp+90h] [rbp-88h] BYREF
  unsigned int v18; // [rsp+130h] [rbp+18h]
  PVOID Bcb; // [rsp+138h] [rbp+20h] BYREF

  Bcb = 0LL;
  v15 = a3;
  memset(v17, 0, 0x58uLL);
  NtfsPinMftRecord(a1, a2, &v15, 1, &Bcb, &v14, (LARGE_INTEGER)&FileOffset);
  if ( (*((_BYTE *)v14 + 22) & 1) != 0 )
  {
    v6 = NtfsWriteLog(
           a1,
           *(_QWORD *)(a2 + 48),
           Bcb,
           3,
           0LL,
           0,
           2,
           (__int64 *)v14,
           24,
           FileOffset.QuadPart,
           0,
           0,
           *(_DWORD *)(a2 + 360));
    *((LARGE_INTEGER *)v14 + 1) = v6;
    *((_WORD *)v14 + 11) &= ~1u;
    HIWORD(v15) = (*((_WORD *)v14 + 8))++;
    v7 = *((unsigned int *)v14 + 6);
    if ( (unsigned int)v7 >= 0x18 )
    {
      v8 = *(_DWORD *)(a2 + 360);
      if ( (unsigned int)v7 <= v8 )
      {
        v9 = *((_DWORD *)v14 + 7);
        if ( v9 == v8 )
          memset((char *)v14 + v7, 0, (unsigned int)(v9 - v7));
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 48), 0);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8LL),
          176,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v17) )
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
      v10,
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
  v18 = NtfsDeallocateRecord(a1, *(_QWORD *)(a2 + 48) + 560LL, a3, v17);
  if ( v18 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v18, 1508737LL);
    NtfsRaiseStatusInternal(a1, v18, 0, 0, 1508737LL);
  }
  FileRecordCacheEntry = NtfsFindFileRecordCacheEntry(a1, a3);
  v12 = FileRecordCacheEntry;
  if ( FileRecordCacheEntry )
  {
    v13 = *(void **)(FileRecordCacheEntry + 8);
    if ( v13 )
    {
      CcUnpinData(v13);
      *(_QWORD *)(v12 + 8) = 0LL;
    }
    if ( a1 + 16LL * (unsigned int)--*(_DWORD *)(a1 + 288) + 296 != v12 )
      *(_OWORD *)v12 = *(_OWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 288) + 296);
  }
  if ( (*(_DWORD *)(a2 + 5184) & 1) != 0 && a3 < *(_DWORD *)(*(_QWORD *)(a2 + 48) + 672LL) )
  {
    *(_DWORD *)(a1 + 4) &= ~0x80u;
    *(_DWORD *)(a2 + 5184) &= ~1u;
    *(_DWORD *)(*(_QWORD *)(a2 + 48) + 672LL) = 0;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), 0);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v17[2] )
  {
    CcUnpinData((PVOID)v17[2]);
    v17[2] = 0LL;
  }
  if ( v17[5] )
  {
    CcUnpinData((PVOID)v17[5]);
    v17[5] = 0LL;
  }
  if ( v17[9] )
    CcUnpinData((PVOID)v17[9]);
}
