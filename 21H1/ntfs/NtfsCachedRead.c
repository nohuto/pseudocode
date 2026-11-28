/*
 * XREFs of NtfsCachedRead @ 0x1C000BF94
 * Callers:
 *     NtfsCommonRead @ 0x1C000CE60 (NtfsCommonRead.c)
 * Callees:
 *     NtfsUnlockFsRtlHeader @ 0x1C0006174 (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C00062E0 (NtfsLockFsRtlHeader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeCacheMap @ 0x1C000BE40 (NtfsInitializeCacheMap.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C001D7A4 (NtfsAsyncCachedReadRequest.c)
 *     NtfsFreeMdl @ 0x1C0028F24 (NtfsFreeMdl.c)
 *     Feature_Servicing_2101c_24815744__private_IsEnabled @ 0x1C00329F4 (Feature_Servicing_2101c_24815744__private_IsEnabled.c)
 *     NtfsInitializeCacheMapDeprecated @ 0x1C0032A6C (NtfsInitializeCacheMapDeprecated.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C01051E4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateBackingFileObject @ 0x1C0105BEC (NtfsUpdateBackingFileObject.c)
 */

__int64 __fastcall NtfsCachedRead(
        __int64 a1,
        _FILE_OBJECT *a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER FileOffset,
        ULONG Length,
        _BYTE *a7,
        __int64 a8)
{
  __int64 v8; // rbp
  __int64 v9; // rbx
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // r8
  _BYTE *v17; // rsi
  PMDL *v18; // r12
  PMDL v19; // rcx
  PVOID MappedSystemVa; // r14
  __int64 v21; // rax
  bool v22; // dl

  v8 = a8;
  v9 = a4;
  if ( !*((_QWORD *)a2 + 6)
    && (!a8
     || (*(_BYTE *)(a1 + 25) & 2) != 0
     || (*(_BYTE *)(a4 + 4) & 0x20) != 0 && (v13 = *(_QWORD *)(a4 + 512)) != 0 && (*(_DWORD *)(v13 + 24) & 0x800) != 0) )
  {
    v14 = a4 + 144;
    FsRtlAcquireEofLock(a4 + 104, a4 + 144);
    if ( a1 )
      *(_QWORD *)(a1 + 56) = v9;
    if ( (unsigned int)Feature_Servicing_2101c_24815744__private_IsEnabled() )
    {
      if ( v8 )
        v16 = *(_QWORD *)(v8 + 264);
      else
        v16 = v9 + 24;
      NtfsInitializeCacheMap(a1, (__int64)a2, v16, 0, v9);
    }
    else
    {
      if ( v8 )
        v15 = *(_QWORD *)(v8 + 264);
      else
        v15 = v9 + 24;
      NtfsInitializeCacheMapDeprecated(a2, v15, 0LL, v9);
    }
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
    NtfsCreateInternalAttributeStream(a1, v9, 0, 0, 0LL, 0LL);
    NtfsUnlockFsRtlHeader(a1, v9);
  }
  v17 = a7;
  if ( (*a7 & 2) != 0 )
  {
    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 168) + 112LL));
    *v17 &= ~2u;
  }
  v18 = (PMDL *)(a3 + 8);
  if ( (*(_BYTE *)(a1 + 25) & 2) != 0 )
  {
    CcMdlRead(a2, &FileOffset, Length, (PMDL *)(a3 + 8), (PIO_STATUS_BLOCK)(a3 + 48));
    goto LABEL_46;
  }
  v19 = *v18;
  if ( *v18 )
  {
    if ( (v19->MdlFlags & 5) != 0 )
      MappedSystemVa = v19->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(
                         v19,
                         0,
                         MmCached,
                         0LL,
                         0,
                         ((*(_DWORD *)(a3 + 16) & 2) != 0 ? 32 : 16) | 0x40000000u);
    if ( !MappedSystemVa )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 787537LL);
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
    v21 = *(_QWORD *)(v9 + 512);
    if ( !v21 || (*(_DWORD *)(v21 + 24) & 0x800) == 0 )
      return *(unsigned int *)(a3 + 48);
  }
  v22 = 1;
  if ( !(_BYTE)word_1C0096760 )
    v22 = (*(_DWORD *)(a1 + 8) & 1) != 0;
  LOBYTE(a4) = v22;
  if ( (unsigned __int8)CcCopyReadEx(a2, &FileOffset, Length, a4, MappedSystemVa, a3 + 48, *(_QWORD *)(a3 + 152)) )
  {
LABEL_46:
    if ( v8 )
      *v17 |= 0x20u;
    return *(unsigned int *)(a3 + 48);
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x40000) != 0 )
  {
    NtfsFreeMdl(*v18);
    *v18 = 0LL;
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
           MappedSystemVa);
}
