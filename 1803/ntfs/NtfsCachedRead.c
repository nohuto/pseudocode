/*
 * XREFs of NtfsCachedRead @ 0x1C0015A14
 * Callers:
 *     NtfsCommonRead @ 0x1C0016540 (NtfsCommonRead.c)
 * Callees:
 *     NtfsUnlockFsRtlHeader @ 0x1C0001994 (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C00019C8 (NtfsLockFsRtlHeader.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C0020944 (NtfsAsyncCachedReadRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00F0B80 (NtfsUpdateBackingFileObject.c)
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
  __int64 v13; // r14
  __int64 v14; // rdx
  unsigned int v15; // ecx
  __int64 v16; // rdx
  _BYTE *v17; // r14
  ULONG_PTR *p_Information; // r15
  ULONG_PTR v19; // rcx
  PVOID Pointer; // r13
  bool v21; // dl
  __int64 v23; // rax
  __int64 v24; // rax
  struct _MDL *v25; // r15
  struct _MDL *Next; // rbx

  v8 = a8;
  v9 = a4;
  if ( !*((_QWORD *)a2 + 6)
    && (!a8
     || (*(_BYTE *)(a1 + 29) & 2) != 0
     || (*(_BYTE *)(a4 + 4) & 0x20) != 0 && (v23 = *(_QWORD *)(a4 + 512)) != 0 && (*(_DWORD *)(v23 + 24) & 0x800) != 0) )
  {
    v13 = a4 + 144;
    FsRtlAcquireEofLock(a4 + 104, a4 + 144);
    if ( a1 )
      *(_QWORD *)(a1 + 56) = v9;
    if ( v8 )
      v14 = *(_QWORD *)(v8 + 264);
    else
      v14 = v9 + 24;
    CcInitializeCacheMapEx(a2, v14, 0LL, &qword_1C00870B0, v9, (*(_DWORD *)(v9 + 184) >> 17) & 1);
    v15 = 0;
    if ( NtfsDiskAccountingEnabled )
      v15 = 16;
    v16 = v15 | 0x10000000;
    if ( (*(_DWORD *)(v9 + 496) & 0x10000000) == 0 )
      v16 = v15;
    if ( (_DWORD)v16 )
      CcSetAdditionalCacheAttributesEx(a2, v16, 0x10000000LL);
    NtfsUpdateBackingFileObject(a2, ChangeSharedCacheMap);
    CcSetReadAheadGranularity(a2, 0x10000u);
    CcSetParallelFlushFile(a2, 1u);
    FsRtlReleaseEofLock(v9 + 104, v13);
    if ( a1 )
      *(_QWORD *)(a1 + 56) = 0LL;
  }
  if ( v8 && !*(_QWORD *)(v9 + 264) )
  {
    NtfsLockFsRtlHeader(a1, v9);
    NtfsCreateInternalAttributeStream(a1, v9, 0, 0, 0LL, 0LL);
    NtfsUnlockFsRtlHeader(a1, v9);
  }
  v17 = a7;
  if ( (*a7 & 2) != 0 )
  {
    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 168) + 104LL));
    *v17 &= ~2u;
  }
  p_Information = &a3->Information;
  if ( (*(_BYTE *)(a1 + 29) & 2) != 0 )
  {
    CcMdlRead(a2, &FileOffset, Length, (PMDL *)&a3->Information, a3 + 3);
    goto LABEL_25;
  }
  v19 = *p_Information;
  if ( *p_Information )
  {
    if ( (*(_BYTE *)(v19 + 10) & 5) != 0 )
      Pointer = *(PVOID *)(v19 + 24);
    else
      Pointer = MmMapLockedPagesSpecifyCache(
                  (PMDL)v19,
                  0,
                  MmCached,
                  0LL,
                  0,
                  ((a3[1].Status & 2) != 0 ? 32 : 16) | 0x40000000u);
    if ( !Pointer )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 787554LL);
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
    v24 = *(_QWORD *)(v9 + 512);
    if ( !v24 || (*(_DWORD *)(v24 + 24) & 0x800) == 0 )
      return (unsigned int)a3[3].Status;
  }
  v21 = 1;
  if ( !(_BYTE)word_1C0087620 )
    v21 = (*(_BYTE *)(a1 + 8) & 1) != 0;
  LOBYTE(a4) = v21;
  if ( (unsigned __int8)CcCopyReadEx(a2, &FileOffset, Length, a4, Pointer, &a3[3], a3[9].Information) )
  {
LABEL_25:
    if ( v8 )
      *v17 |= 0x20u;
    return (unsigned int)a3[3].Status;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x40000) != 0 )
  {
    v25 = (struct _MDL *)*p_Information;
    if ( v25 )
    {
      do
      {
        if ( (v25->MdlFlags & 2) != 0 )
          MmUnlockPages(v25);
        Next = v25->Next;
        IoFreeMdl(v25);
        v25 = Next;
      }
      while ( Next );
    }
    a3->Information = 0LL;
    *(_DWORD *)(a1 + 8) &= ~0x40000u;
  }
  return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))NtfsAsyncCachedReadRequest)(
           a1,
           a2,
           a3,
           v9,
           (LARGE_INTEGER)FileOffset.QuadPart,
           Length,
           v17,
           Pointer);
}
