/*
 * XREFs of NtfsZeroData @ 0x1C0146158
 * Callers:
 *     NtfsCommonWrite @ 0x1C00045D0 (NtfsCommonWrite.c)
 *     NtfsZeroRangeInStream @ 0x1C00AF4AC (NtfsZeroRangeInStream.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C72A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C01E447C (NtfsQueryDaxExtentsInternal.c)
 *     TxfRedoWriteFile @ 0x1C024A88C (TxfRedoWriteFile.c)
 * Callees:
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0001508 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001710 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C000C694 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsZeroEndOfSectorCached @ 0x1C0025568 (NtfsZeroEndOfSectorCached.c)
 *     NtfsAcquireRange @ 0x1C00261D8 (NtfsAcquireRange.c)
 *     NtfsReleaseRangeInternal @ 0x1C0026690 (NtfsReleaseRangeInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsHasPagingResourceWaiters @ 0x1C0040354 (NtfsHasPagingResourceWaiters.c)
 *     NtfsDeleteAllocation @ 0x1C00BFD74 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateVdlAndSnapshot @ 0x1C01469F4 (NtfsUpdateVdlAndSnapshot.c)
 *     NtfsZeroDaxRange @ 0x1C01D08A0 (NtfsZeroDaxRange.c)
 */

char NtfsZeroData(__int64 a1, __int64 a2, _FILE_OBJECT *a3, __int64 a4, __int64 a5, __int64 a6, ...)
{
  _FILE_OBJECT *v7; // r14
  int v10; // edi
  int v11; // r9d
  int v12; // edx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r12
  __int64 v16; // rdx
  int v17; // eax
  BOOLEAN v18; // r15
  LARGE_INTEGER v19; // r8
  __int64 v20; // rax
  bool v21; // cc
  LARGE_INTEGER v22; // rax
  __int64 v23; // rcx
  char v24; // di
  int v25; // eax
  int v26; // eax
  __int64 v27; // r14
  LONGLONG QuadPart; // rax
  BOOLEAN v29; // di
  LONGLONG v30; // r14
  _FILE_OBJECT *v31; // rdi
  __int64 v32; // rdi
  LONGLONG v33; // r9
  __int64 v34; // rdx
  BOOLEAN v35; // r14
  __int64 v36; // rcx
  LARGE_INTEGER v37; // rcx
  char v39; // [rsp+41h] [rbp-97h]
  BOOLEAN Wait; // [rsp+44h] [rbp-94h]
  LARGE_INTEGER StartOffset; // [rsp+48h] [rbp-90h] BYREF
  LARGE_INTEGER v42; // [rsp+50h] [rbp-88h] BYREF
  int v43; // [rsp+58h] [rbp-80h] BYREF
  LARGE_INTEGER v44; // [rsp+60h] [rbp-78h] BYREF
  LARGE_INTEGER EndOffset; // [rsp+68h] [rbp-70h] BYREF
  __int64 v46; // [rsp+70h] [rbp-68h]
  int v47[8]; // [rsp+78h] [rbp-60h] BYREF
  LARGE_INTEGER v48; // [rsp+98h] [rbp-40h]
  va_list va; // [rsp+110h] [rbp+38h] BYREF

  va_start(va, a6);
  v7 = a3;
  v39 = 0;
  memset(v47, 0, sizeof(v47));
  v46 = *(_QWORD *)(a2 + 176);
  v10 = *(_DWORD *)(a2 + 436);
  v43 = 0;
  v11 = *(_DWORD *)(a1 + 12) & 1;
  Wait = v11;
  v12 = *(_DWORD *)(v46 + 364);
  v13 = a4 + v12 - 1;
  v14 = -v12;
  v15 = v13 & v14;
  StartOffset.QuadPart = v13 & v14;
  v16 = a5;
  v42.QuadPart = v14 & (a5 + v13);
  if ( !v10 && v15 != a4 )
  {
    v25 = *(_DWORD *)(a2 + 184);
    if ( (v25 & 8) == 0 )
    {
      if ( (v25 & 0x20000) != 0
        || ((v26 = *(_DWORD *)(a1 + 428), (v26 & 0x80008) == 0) || (v26 & 0x40) != 0 || *(_QWORD *)(a1 + 104))
        && ((a1 != *(_QWORD *)(a1 + 136) || !*(_BYTE *)IoGetTopLevelIrp()) && *(_QWORD *)(a1 + 104)
         || !*((_QWORD *)v7 + 6)
         || (*(_BYTE *)(a2 + 4) & 0x20) != 0) )
      {
        if ( (*(_DWORD *)(a2 + 184) & 0x20000) != 0 )
          NtfsZeroDaxRange(a1, a2, (_DWORD)v7, a4, StartOffset.QuadPart, a6, (__int64)&v43, (__int64)va);
        else
          NtfsZeroEndOfSectorNonCached(a1, *(_QWORD *)(a1 + 104), a2, a4);
      }
      else
      {
        NtfsZeroEndOfSectorCached(v14, (__int64)v7, a2, a4);
      }
      LOBYTE(v11) = Wait;
      v16 = a5;
    }
  }
  v17 = *(_DWORD *)(a2 + 184);
  if ( (v17 & 0x80000) == 0 && *(__int16 *)(a2 + 444) >= 0 || (v17 & 8) != 0 )
  {
    if ( StartOffset.QuadPart == v42.QuadPart )
    {
      v24 = 1;
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) |= 4u;
      v18 = 1;
LABEL_7:
      v19 = StartOffset;
      while ( 1 )
      {
        v20 = v42.QuadPart - v19.QuadPart;
        if ( (*(_DWORD *)(a2 + 184) & 0x20000) != 0 )
        {
          v37.QuadPart = v19.QuadPart + 0x40000000;
          if ( v20 <= 0x40000000 )
            v37 = v42;
          EndOffset = v37;
          if ( v37.QuadPart > v16 + a4 )
            v37.QuadPart = v16 + a4;
          NtfsZeroDaxRange(a1, a2, (_DWORD)v7, v19.LowPart, v37.QuadPart, a6, (__int64)&v43, (__int64)va);
        }
        else
        {
          v21 = v20 <= 0x2000000;
          v22.QuadPart = v19.QuadPart + 0x2000000;
          if ( v21 )
            v22 = v42;
          EndOffset = v22;
          v18 = CcZeroData(v7, &StartOffset, &EndOffset, v11);
        }
        if ( !v18 )
          break;
        v19 = EndOffset;
        StartOffset = EndOffset;
        if ( EndOffset.QuadPart == v42.QuadPart )
          goto LABEL_14;
        if ( (*(_DWORD *)(v46 + 24) & 0x40000) != 0 )
        {
          LOBYTE(v11) = Wait;
          v16 = a5;
          if ( a1 != *(_QWORD *)(a1 + 136) )
            continue;
        }
        if ( NtfsHasPagingResourceWaiters(a2) )
          break;
        FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
        if ( (*(_QWORD *)(a1 + 56) == a2 || *(_QWORD *)(*(_QWORD *)(a1 + 136) + 56LL) == a2)
          && *(_QWORD *)(a2 + 112) != a2 + 112 )
        {
          FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
          break;
        }
        FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
        v7 = a3;
        LOBYTE(v11) = Wait;
        v16 = a5;
        goto LABEL_7;
      }
      v19 = StartOffset;
LABEL_14:
      v24 = 0;
      if ( v19.QuadPart != v15 )
      {
        v24 = v19.QuadPart == v42.QuadPart;
        if ( v19.QuadPart > a4 + a5 )
          v19.QuadPart = a4 + a5;
        v48 = v19;
        if ( (*(_DWORD *)(a1 + 16) & 0x20000000) != 0 )
        {
          if ( v19.QuadPart > *(_QWORD *)(a2 + 32) )
            v19 = *(LARGE_INTEGER *)(a2 + 32);
          v48 = v19;
        }
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsUpdateVdlAndSnapshot)(v23, a2, (LARGE_INTEGER)v19.QuadPart);
        NtfsCheckpointCurrentTransaction(a1);
      }
    }
  }
  else
  {
    v27 = -v10;
    QuadPart = v42.QuadPart;
    if ( (v27 & (StartOffset.QuadPart + v10 - 1)) < v42.QuadPart )
      QuadPart = v27 & (StartOffset.QuadPart + v10 - 1);
    v44.QuadPart = QuadPart;
    if ( QuadPart > StartOffset.QuadPart )
    {
      if ( ((*(_WORD *)(a2 + 444) & 0x80FF) == 0x8000 || *(_DWORD *)(a2 + 432))
        && *(_QWORD *)(a2 + 16)
        && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 168) + 112LL))
        && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 104LL) + 64LL)) )
      {
        v29 = Wait;
        NtfsAcquireRange(
          a1,
          a2,
          StartOffset.QuadPart,
          v44.QuadPart - StartOffset.QuadPart,
          (4 * Wait) | 0x10,
          (__int64)v47);
      }
      else
      {
        v29 = Wait;
      }
      if ( NtfsIsCompressionUnitFullySparse(a1, a2, StartOffset.QuadPart >> *(_BYTE *)(v46 + 488)) )
      {
        v24 = 1;
      }
      else
      {
        if ( (v47[0] & 3) != 0 )
          NtfsReleaseRangeInternal(v47);
        v24 = CcZeroData(a3, &StartOffset, &v44, v29);
      }
      if ( !v24 )
        goto LABEL_104;
      StartOffset = v44;
    }
    v30 = v42.QuadPart & v27;
    if ( v30 > StartOffset.QuadPart )
    {
      v32 = v46;
      v44.QuadPart = ((v30 + *(unsigned int *)(v46 + 480)) >> *(_BYTE *)(v46 + 488)) - 1;
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 104LL) + 64LL)) )
      {
        NtfsPurgeFileRecordCache(a1);
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
        v39 = 1;
      }
      v33 = (StartOffset.QuadPart + *(unsigned int *)(v32 + 480)) >> *(_BYTE *)(v32 + 488);
      v31 = a3;
      NtfsDeleteAllocation(a1, a3, (struct _CC_FILE_SIZES *)a2, v33, v44.QuadPart, 1u, 1);
      if ( *(_BYTE *)(a2 + 444) )
        *(_QWORD *)(a2 + 448) = v30;
      NtfsCheckpointCurrentTransaction(a1);
      NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(a2 + 168));
      if ( v39 )
      {
        *(_DWORD *)(a1 + 4) &= ~0x2000u;
        while ( 1 )
        {
          v34 = *(_QWORD *)(a1 + 144);
          if ( v34 == a1 + 144 )
            break;
          NtfsReleaseFcbEx(a1, v34 - 80, 0);
        }
      }
      if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
      {
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 160LL) = *(_QWORD *)(a2 + 456);
        *(_DWORD *)(*(_QWORD *)(a2 + 168) + 184LL) |= 0x40000000u;
      }
      StartOffset.QuadPart = v30;
    }
    else
    {
      v31 = a3;
    }
    if ( v42.QuadPart <= StartOffset.QuadPart )
      goto LABEL_46;
    if ( ((*(_WORD *)(a2 + 444) & 0x80FF) == 0x8000 || *(_DWORD *)(a2 + 432))
      && *(_QWORD *)(a2 + 16)
      && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 168) + 112LL))
      && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 104LL) + 64LL)) )
    {
      if ( (v47[0] & 3) != 0 )
        NtfsReleaseRangeInternal(v47);
      v35 = Wait;
      NtfsAcquireRange(
        a1,
        a2,
        StartOffset.QuadPart,
        v42.QuadPart - StartOffset.QuadPart,
        (4 * Wait) | 0x10,
        (__int64)v47);
    }
    else
    {
      v35 = Wait;
    }
    if ( NtfsIsCompressionUnitFullySparse(a1, a2, v42.QuadPart >> *(_BYTE *)(v46 + 488)) )
    {
      v24 = 1;
    }
    else
    {
      if ( (v47[0] & 3) != 0 )
        NtfsReleaseRangeInternal(v47);
      v24 = CcZeroData(v31, &StartOffset, &v42, v35);
    }
    if ( v24 )
    {
      NtfsUpdateVdlAndSnapshot(v36, a2, a4 + a5);
      NtfsCheckpointCurrentTransaction(a1);
LABEL_46:
      v24 = 1;
    }
  }
LABEL_104:
  if ( (v47[0] & 3) != 0 )
    NtfsReleaseRangeInternal(v47);
  *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) &= ~4u;
  return v24;
}
