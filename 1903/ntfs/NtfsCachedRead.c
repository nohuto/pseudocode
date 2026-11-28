/*
 * XREFs of NtfsCachedRead @ 0x1C0001E90
 * Callers:
 *     NtfsCommonRead @ 0x1C00166B0 (NtfsCommonRead.c)
 * Callees:
 *     NtfsInitializeCacheMap @ 0x1C0002124 (NtfsInitializeCacheMap.c)
 *     NtfsLockFsRtlHeader @ 0x1C001BF2C (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001BF70 (NtfsUnlockFsRtlHeader.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C0020E94 (NtfsAsyncCachedReadRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00B39F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00B40E0 (NtfsUpdateBackingFileObject.c)
 */

__int64 __fastcall NtfsCachedRead(
        __int64 a1,
        _FILE_OBJECT *a2,
        _IO_STATUS_BLOCK *a3,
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
  ULONG_PTR *p_Information; // r13
  ULONG_PTR v18; // rcx
  PVOID Pointer; // r12
  __int64 v21; // rax
  __int64 v22; // rax
  struct _MDL *v23; // r15
  struct _MDL *Next; // rbx

  v8 = a8;
  v9 = a4;
  v13 = 1;
  if ( !*((_QWORD *)a2 + 6)
    && (!a8
     || (*(_BYTE *)(a1 + 25) & 2) != 0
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
    NtfsInitializeCacheMap(a2, v15, 0LL, v9);
    NtfsUpdateBackingFileObject(a2, ChangeSharedCacheMap);
    CcSetReadAheadGranularity(a2, 0x10000u);
    CcSetParallelFlushFile(a2, 1u);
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
  p_Information = &a3->Information;
  if ( (*(_BYTE *)(a1 + 25) & 2) != 0 )
  {
    CcMdlRead(a2, &FileOffset, Length, (PMDL *)&a3->Information, a3 + 3);
    goto LABEL_20;
  }
  v18 = *p_Information;
  if ( *p_Information )
  {
    if ( (*(_BYTE *)(v18 + 10) & 5) != 0 )
      Pointer = *(PVOID *)(v18 + 24);
    else
      Pointer = MmMapLockedPagesSpecifyCache(
                  (PMDL)v18,
                  0,
                  MmCached,
                  0LL,
                  0,
                  ((a3[1].Status & 2) != 0 ? 32 : 16) | 0x40000000u);
    if ( !Pointer )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 787562LL);
      ExRaiseStatus(-1073741670);
    }
  }
  else
  {
    Pointer = a3[7].Pointer;
  }
  if ( v8 )
  {
    if ( (*(_BYTE *)(v9 + 4) & 0x20) == 0 )
      return (unsigned int)a3[3].Status;
    v22 = *(_QWORD *)(v9 + 512);
    if ( !v22 || (*(_DWORD *)(v22 + 24) & 0x800) == 0 )
      return (unsigned int)a3[3].Status;
  }
  if ( !(_BYTE)word_1C008F660 && (*(_DWORD *)(a1 + 8) & 1) == 0 )
    v13 = 0;
  LOBYTE(a4) = v13;
  if ( (unsigned __int8)CcCopyReadEx(a2, &FileOffset, Length, a4, Pointer, &a3[3], a3[9].Information) )
  {
LABEL_20:
    if ( v8 )
      *v16 |= 0x20u;
    return (unsigned int)a3[3].Status;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x40000) != 0 )
  {
    v23 = (struct _MDL *)*p_Information;
    if ( *p_Information )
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
    *p_Information = 0LL;
    *(_DWORD *)(a1 + 8) &= ~0x40000u;
  }
  return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))NtfsAsyncCachedReadRequest)(
           a1,
           a2,
           a3,
           v9,
           (LARGE_INTEGER)FileOffset.QuadPart,
           Length,
           v16,
           Pointer);
}
