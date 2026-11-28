/*
 * XREFs of NtfsCachedRead @ 0x1C001B4E4
 * Callers:
 *     NtfsCommonRead @ 0x1C001C430 (NtfsCommonRead.c)
 * Callees:
 *     NtfsAsyncCachedReadRequest @ 0x1C001199C (NtfsAsyncCachedReadRequest.c)
 *     NtfsLockFsRtlHeader @ 0x1C0015EF4 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0015F38 (NtfsUnlockFsRtlHeader.c)
 *     NtfsInitializeCacheMap @ 0x1C001B3F4 (NtfsInitializeCacheMap.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateBackingFileObject @ 0x1C0121520 (NtfsUpdateBackingFileObject.c)
 */

__int64 __fastcall NtfsCachedRead(
        __int64 a1,
        PFILE_OBJECT NewFileObject,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER FileOffset,
        ULONG Length,
        _BYTE *a7,
        __int64 a8)
{
  __int64 v8; // rbx
  __int64 v9; // rdi
  char v13; // r15
  __int64 v14; // r14
  __int64 v15; // rdx
  _BYTE *v16; // r14
  struct _MDL **v17; // r13
  struct _MDL *v18; // rcx
  PVOID MappedSystemVa; // r12
  __int64 v21; // rax
  __int64 v22; // rax
  struct _MDL *v23; // r15
  struct _MDL *Next; // rbx

  v8 = a8;
  v9 = a4;
  v13 = 1;
  if ( !*((_QWORD *)NewFileObject + 6)
    && (!a8
     || (*(_BYTE *)(a1 + 29) & 2) != 0
     || (*(_BYTE *)(a4 + 4) & 0x20) != 0 && (v21 = *(_QWORD *)(a4 + 512)) != 0 && (*(_DWORD *)(v21 + 24) & 0x800) != 0) )
  {
    v14 = a4 + 144;
    FsRtlAcquireEofLock(a4 + 104, a4 + 144);
    if ( a1 )
      *(_QWORD *)(a1 + 56) = v9;
    if ( v8 )
      v15 = *(_QWORD *)(v8 + 264);
    else
      v15 = v9 + 24;
    NtfsInitializeCacheMap((__int64)NewFileObject, v15, 0LL, v9);
    NtfsUpdateBackingFileObject(NewFileObject, ChangeSharedCacheMap);
    CcSetReadAheadGranularity(NewFileObject, 0x10000u);
    CcSetParallelFlushFile(NewFileObject, 1u);
    FsRtlReleaseEofLock(v9 + 104, v14);
    if ( a1 )
      *(_QWORD *)(a1 + 56) = 0LL;
  }
  if ( v8 && !*(_QWORD *)(v9 + 264) )
  {
    NtfsLockFsRtlHeader(a1, v9);
    NtfsCreateInternalAttributeStream(a1, 0LL, 0LL);
    NtfsUnlockFsRtlHeader(a1, v9);
  }
  v16 = a7;
  if ( (*a7 & 2) != 0 )
  {
    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 168) + 112LL));
    *v16 &= ~2u;
  }
  v17 = (struct _MDL **)(a3 + 8);
  if ( (*(_BYTE *)(a1 + 29) & 2) != 0 )
  {
    CcMdlRead(NewFileObject, &FileOffset, Length, (PMDL *)(a3 + 8), (PIO_STATUS_BLOCK)(a3 + 48));
    goto LABEL_20;
  }
  v18 = *v17;
  if ( *v17 )
  {
    if ( (v18->MdlFlags & 5) != 0 )
      MappedSystemVa = v18->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(
                         v18,
                         0,
                         MmCached,
                         0LL,
                         0,
                         ((*(_DWORD *)(a3 + 16) & 2) != 0 ? 32 : 16) | 0x40000000u);
    if ( !MappedSystemVa )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 787562LL);
      ExRaiseStatus(-1073741670);
    }
  }
  else
  {
    MappedSystemVa = *(PVOID *)(a3 + 112);
  }
  if ( v8 )
  {
    if ( (*(_BYTE *)(v9 + 4) & 0x20) == 0 )
      return *(unsigned int *)(a3 + 48);
    v22 = *(_QWORD *)(v9 + 512);
    if ( !v22 || (*(_DWORD *)(v22 + 24) & 0x800) == 0 )
      return *(unsigned int *)(a3 + 48);
  }
  if ( !(_BYTE)word_1C008F660 && (*(_DWORD *)(a1 + 12) & 1) == 0 )
    v13 = 0;
  LOBYTE(a4) = v13;
  if ( (unsigned __int8)CcCopyReadEx(
                          NewFileObject,
                          &FileOffset,
                          Length,
                          a4,
                          MappedSystemVa,
                          a3 + 48,
                          *(_QWORD *)(a3 + 152)) )
  {
LABEL_20:
    if ( v8 )
      *v16 |= 0x20u;
    return *(unsigned int *)(a3 + 48);
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x40000) != 0 )
  {
    v23 = *v17;
    if ( *v17 )
    {
      do
      {
        if ( (v23->MdlFlags & 2) != 0 )
          MmUnlockPages(v23);
        Next = v23->Next;
        IoFreeMdl(v23);
        v23 = Next;
      }
      while ( Next );
    }
    *v17 = 0LL;
    *(_DWORD *)(a1 + 12) &= ~0x40000u;
  }
  return NtfsAsyncCachedReadRequest(
           a1,
           (__int64)NewFileObject,
           a3,
           v9,
           FileOffset.QuadPart,
           Length,
           v16,
           (__int64)MappedSystemVa);
}
