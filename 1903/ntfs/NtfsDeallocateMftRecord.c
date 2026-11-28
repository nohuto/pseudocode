/*
 * XREFs of NtfsDeallocateMftRecord @ 0x1C00BDC1C
 * Callers:
 *     NtfsRepairDeleteChildFRS @ 0x1C004DAE8 (NtfsRepairDeleteChildFRS.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00FDEA4 (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteFile @ 0x1C0107510 (NtfsDeleteFile.c)
 *     NtfsDefragFileInternal @ 0x1C01DF958 (NtfsDefragFileInternal.c)
 *     NtfsRepairClearInUse @ 0x1C0220084 (NtfsRepairClearInUse.c)
 * Callees:
 *     NtfsFindFileRecordCacheEntry @ 0x1C000552C (NtfsFindFileRecordCacheEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeallocateRecord @ 0x1C00BE040 (NtfsDeallocateRecord.c)
 *     NtfsPinMftRecord @ 0x1C00BFF24 (NtfsPinMftRecord.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsDeallocateMftRecord(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // r9d
  __int64 v7; // rax
  __int64 v8; // rdx
  unsigned int v9; // ecx
  int v10; // eax
  int v11; // r9d
  __int64 FileRecordCacheEntry; // rax
  __int64 v13; // rsi
  void *v14; // rcx
  PVOID v15; // [rsp+78h] [rbp-A0h] BYREF
  int v16; // [rsp+80h] [rbp-98h] BYREF
  int v17; // [rsp+84h] [rbp-94h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-90h] BYREF
  PVOID v19[17]; // [rsp+90h] [rbp-88h] BYREF
  unsigned int v20; // [rsp+130h] [rbp+18h]
  PVOID Bcb; // [rsp+138h] [rbp+20h] BYREF

  Bcb = 0LL;
  v17 = 0;
  v16 = a3;
  memset(v19, 0, 0x58uLL);
  LOBYTE(v6) = 1;
  NtfsPinMftRecord(a1, a2, (int)&v16, v6, &Bcb, &v15, (LARGE_INTEGER)&FileOffset);
  if ( (*((_BYTE *)v15 + 22) & 1) != 0 )
  {
    v7 = NtfsWriteLog(
           a1,
           *(_QWORD *)(a2 + 48),
           (_DWORD)Bcb,
           3,
           0LL,
           0,
           2,
           (__int64)v15,
           24,
           FileOffset.QuadPart,
           0,
           0,
           *(_DWORD *)(a2 + 360));
    *((_QWORD *)v15 + 1) = v7;
    *((_WORD *)v15 + 11) &= ~1u;
    HIWORD(v17) = (*((_WORD *)v15 + 8))++;
    v8 = *((unsigned int *)v15 + 6);
    if ( (unsigned int)v8 >= 0x18 )
    {
      v9 = *(_DWORD *)(a2 + 360);
      if ( (unsigned int)v8 <= v9 )
      {
        v10 = *((_DWORD *)v15 + 7);
        if ( v10 == v9 )
          memset((char *)v15 + v8, 0, (unsigned int)(v10 - v8));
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
                           (__int64)v19) )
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
  v20 = NtfsDeallocateRecord(a1, *(_QWORD *)(a2 + 48) + 560LL);
  if ( v20 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v20, 1508737LL);
    NtfsRaiseStatusInternal(a1, v20, 0, 0, 1508737LL);
  }
  FileRecordCacheEntry = NtfsFindFileRecordCacheEntry(a1, a3);
  v13 = FileRecordCacheEntry;
  if ( FileRecordCacheEntry )
  {
    v14 = *(void **)(FileRecordCacheEntry + 8);
    if ( v14 )
    {
      CcUnpinData(v14);
      *(_QWORD *)(v13 + 8) = 0LL;
    }
    if ( a1 + 16LL * (unsigned int)--*(_DWORD *)(a1 + 288) + 296 != v13 )
      *(_OWORD *)v13 = *(_OWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 288) + 296);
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
  if ( v19[2] )
  {
    CcUnpinData(v19[2]);
    v19[2] = 0LL;
  }
  if ( v19[5] )
  {
    CcUnpinData(v19[5]);
    v19[5] = 0LL;
  }
  if ( v19[9] )
    CcUnpinData(v19[9]);
}
