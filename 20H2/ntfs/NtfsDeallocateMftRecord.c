/*
 * XREFs of NtfsDeallocateMftRecord @ 0x1C012E058
 * Callers:
 *     NtfsRepairDeleteChildFRS @ 0x1C005179C (NtfsRepairDeleteChildFRS.c)
 *     NtfsDeleteAttributeRecord @ 0x1C010A610 (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteFile @ 0x1C012A1D0 (NtfsDeleteFile.c)
 *     NtfsRepairClearInUse @ 0x1C0249968 (NtfsRepairClearInUse.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFindFileRecordCacheEntry @ 0x1C0015568 (NtfsFindFileRecordCacheEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C011C290 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsDeallocateRecord @ 0x1C012E4CC (NtfsDeallocateRecord.c)
 *     NtfsPinMftRecord @ 0x1C01302C4 (NtfsPinMftRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsDeallocateMftRecord(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // r9d
  LARGE_INTEGER v7; // rax
  __int64 v8; // rdx
  unsigned int v9; // ecx
  int v10; // eax
  int v11; // r9d
  __int64 FileRecordCacheEntry; // rax
  __int64 v13; // rsi
  void *v14; // rcx
  PVOID v15; // [rsp+78h] [rbp-B0h] BYREF
  int v16; // [rsp+80h] [rbp-A8h] BYREF
  int v17; // [rsp+84h] [rbp-A4h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-A0h] BYREF
  PVOID v19[19]; // [rsp+90h] [rbp-98h] BYREF
  unsigned int v20; // [rsp+140h] [rbp+18h]
  PVOID Bcb; // [rsp+148h] [rbp+20h] BYREF

  v15 = 0LL;
  FileOffset.QuadPart = 0LL;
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
           Bcb,
           3,
           0LL,
           0,
           2,
           (__int64 *)v15,
           24,
           FileOffset.QuadPart,
           0,
           0,
           *(_DWORD *)(a2 + 360));
    *((LARGE_INTEGER *)v15 + 1) = v7;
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
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8LL),
          0xB0u,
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
    if ( NtfsStatusDebugFlags
      && (((v20 - 294) & 0xFFFFFFFA) != 0 || v20 == 295)
      && v20 < 0xFFFFFFED
      && v20 != -1073741608
      && v20 != -1073741802
      && v20 + 2147483643 > 1
      && v20 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v20, 1508737LL);
    }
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
  if ( (*(_DWORD *)(a2 + 5256) & 1) != 0 && a3 < *(_DWORD *)(*(_QWORD *)(a2 + 48) + 672LL) )
  {
    *(_DWORD *)(a1 + 4) &= ~0x80u;
    *(_DWORD *)(a2 + 5256) &= ~1u;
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
