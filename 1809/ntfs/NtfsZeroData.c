/*
 * XREFs of NtfsZeroData @ 0x1C0128450
 * Callers:
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C00457E4 (NtfsQueryDirectAccessExtents.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsZeroRangeInStream @ 0x1C01B9FA4 (NtfsZeroRangeInStream.c)
 *     TxfRedoWriteFile @ 0x1C023F5A4 (TxfRedoWriteFile.c)
 * Callees:
 *     NtfsReleaseRangeInternal @ 0x1C0001CB4 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C0001E40 (NtfsAcquireRange.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0002B74 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014D50 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsZeroEndOfSectorCached @ 0x1C00247F0 (NtfsZeroEndOfSectorCached.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsHasPagingResourceWaiters @ 0x1C003EAD0 (NtfsHasPagingResourceWaiters.c)
 *     NtfsZeroDaxRange @ 0x1C00401FC (NtfsZeroDaxRange.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0043FE4 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteAllocation @ 0x1C010908C (NtfsDeleteAllocation.c)
 *     NtfsUpdateVdlAndSnapshot @ 0x1C0128C1C (NtfsUpdateVdlAndSnapshot.c)
 */

char __fastcall NtfsZeroData(__int64 a1, __int64 a2, _FILE_OBJECT *FileObject, __int64 a4, __int64 a5)
{
  __int64 v5; // r14
  __int64 v9; // r13
  int v10; // edi
  int v11; // r9d
  int v12; // edx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r15
  __int64 v16; // rdx
  int v17; // eax
  LARGE_INTEGER v18; // r8
  __int64 v19; // rax
  bool v20; // cc
  LARGE_INTEGER v21; // rax
  char v22; // al
  __int64 v23; // rcx
  char v24; // di
  int v25; // eax
  __int64 v26; // r14
  LARGE_INTEGER v27; // rax
  LONGLONG v28; // r14
  _FILE_OBJECT *v29; // rdi
  __int64 v30; // rdx
  BOOLEAN v31; // di
  BOOLEAN v32; // r14
  __int64 v33; // rcx
  LARGE_INTEGER v34; // rcx
  char v36; // [rsp+41h] [rbp-87h]
  BOOLEAN Wait; // [rsp+44h] [rbp-84h]
  LARGE_INTEGER StartOffset; // [rsp+48h] [rbp-80h] BYREF
  LARGE_INTEGER v39; // [rsp+50h] [rbp-78h] BYREF
  LARGE_INTEGER v40; // [rsp+58h] [rbp-70h] BYREF
  LARGE_INTEGER EndOffset; // [rsp+60h] [rbp-68h] BYREF
  int v42[8]; // [rsp+68h] [rbp-60h] BYREF
  LARGE_INTEGER v43; // [rsp+88h] [rbp-40h]

  v5 = a4;
  v36 = 0;
  memset(v42, 0, sizeof(v42));
  v9 = *(_QWORD *)(a2 + 176);
  v10 = *(_DWORD *)(a2 + 436);
  v11 = *(_DWORD *)(a1 + 8) & 1;
  Wait = v11;
  v12 = *(_DWORD *)(v9 + 356);
  v13 = v5 + v12 - 1;
  v14 = -v12;
  v15 = v13 & v14;
  StartOffset.QuadPart = v13 & v14;
  v16 = a5;
  v39.QuadPart = v14 & (a5 + v13);
  if ( !v10 && v15 != v5 && (*(_DWORD *)(a2 + 184) & 8) == 0 )
  {
    if ( (*(_DWORD *)(v9 + 24) & 0x40000) != 0
      || ((v25 = *(_DWORD *)(a1 + 396), (v25 & 0x80008) == 0) || (v25 & 0x40) != 0 || *(_QWORD *)(a1 + 72))
      && ((a1 != *(_QWORD *)(a1 + 104) || !*(_BYTE *)IoGetTopLevelIrp()) && *(_QWORD *)(a1 + 72)
       || !*((_QWORD *)FileObject + 6)
       || (*(_BYTE *)(a2 + 4) & 0x20) != 0) )
    {
      NtfsZeroEndOfSectorNonCached(a1, *(_QWORD *)(a1 + 72), a2, v5);
    }
    else
    {
      NtfsZeroEndOfSectorCached(v14, (__int64)FileObject, a2, v5);
    }
    v16 = a5;
    LOBYTE(v11) = Wait;
  }
  v17 = *(_DWORD *)(a2 + 184);
  if ( (v17 & 0x80000) == 0 && *(__int16 *)(a2 + 444) >= 0 || (v17 & 8) != 0 )
  {
    if ( StartOffset.QuadPart == v39.QuadPart )
    {
      v24 = 1;
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) |= 4u;
LABEL_7:
      v18 = StartOffset;
      while ( 1 )
      {
        v19 = v39.QuadPart - v18.QuadPart;
        if ( (*(_DWORD *)(a2 + 184) & 0x20000) != 0 )
        {
          v34.QuadPart = v18.QuadPart + 0x20000000;
          if ( v19 <= 0x20000000 )
            v34 = v39;
          EndOffset = v34;
          if ( v34.QuadPart > v5 + v16 )
            v34.QuadPart = v5 + v16;
          v22 = NtfsZeroDaxRange(a1, a2, FileObject, v18, v34.QuadPart);
        }
        else
        {
          v20 = v19 <= 0x2000000;
          v21.QuadPart = v18.QuadPart + 0x2000000;
          if ( v20 )
            v21 = v39;
          EndOffset = v21;
          v22 = CcZeroData(FileObject, &StartOffset, &EndOffset, v11);
        }
        if ( !v22 )
          break;
        v18 = EndOffset;
        StartOffset = EndOffset;
        if ( EndOffset.QuadPart == v39.QuadPart )
          goto LABEL_14;
        if ( (*(_DWORD *)(v9 + 24) & 0x40000) != 0 )
        {
          LOBYTE(v11) = Wait;
          v16 = a5;
          if ( a1 != *(_QWORD *)(a1 + 104) )
            continue;
        }
        if ( NtfsHasPagingResourceWaiters(a2) )
          break;
        FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
        if ( (*(_QWORD *)(a1 + 56) == a2 || *(_QWORD *)(*(_QWORD *)(a1 + 104) + 56LL) == a2)
          && *(_QWORD *)(a2 + 112) != a2 + 112 )
        {
          FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
          v5 = a4;
          break;
        }
        FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
        v5 = a4;
        LOBYTE(v11) = Wait;
        v16 = a5;
        goto LABEL_7;
      }
      v18 = StartOffset;
LABEL_14:
      v24 = 0;
      if ( v18.QuadPart != v15 )
      {
        v24 = v18.QuadPart == v39.QuadPart;
        if ( v18.QuadPart > v5 + a5 )
          v18.QuadPart = v5 + a5;
        v43 = v18;
        if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
        {
          if ( v18.QuadPart > *(_QWORD *)(a2 + 32) )
            v18 = *(LARGE_INTEGER *)(a2 + 32);
          v43 = v18;
        }
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsUpdateVdlAndSnapshot)(v23, a2, (LARGE_INTEGER)v18.QuadPart);
        NtfsCheckpointCurrentTransaction(a1);
      }
    }
  }
  else
  {
    v26 = -v10;
    v27 = v39;
    if ( (v26 & (StartOffset.QuadPart + v10 - 1)) < v39.QuadPart )
      v27.QuadPart = v26 & (StartOffset.QuadPart + v10 - 1);
    v40 = v27;
    if ( v27.QuadPart > StartOffset.QuadPart )
    {
      if ( ((*(_WORD *)(a2 + 444) & 0x80FF) == 0x8000 || *(_DWORD *)(a2 + 432))
        && *(_QWORD *)(a2 + 16)
        && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 168) + 112LL))
        && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 104LL) + 64LL)) )
      {
        v31 = Wait;
        NtfsAcquireRange(
          a1,
          a2,
          StartOffset.QuadPart,
          v40.QuadPart - StartOffset.QuadPart,
          (4 * Wait) | 0x10,
          (__int64)v42);
      }
      else
      {
        v31 = Wait;
      }
      if ( NtfsIsCompressionUnitFullySparse(a1, a2, StartOffset.QuadPart >> *(_BYTE *)(v9 + 480)) )
      {
        v24 = 1;
      }
      else
      {
        if ( (v42[0] & 3) != 0 )
          NtfsReleaseRangeInternal(v42);
        v24 = CcZeroData(FileObject, &StartOffset, &v40, v31);
      }
      if ( !v24 )
        goto LABEL_100;
      StartOffset = v40;
    }
    v28 = v39.QuadPart & v26;
    if ( v28 <= StartOffset.QuadPart )
    {
      v29 = FileObject;
    }
    else
    {
      v40.QuadPart = ((v28 + *(unsigned int *)(v9 + 472)) >> *(_BYTE *)(v9 + 480)) - 1;
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 104LL) + 64LL)) )
      {
        NtfsPurgeFileRecordCache(a1);
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
        v36 = 1;
      }
      v29 = FileObject;
      NtfsDeleteAllocation(
        a1,
        FileObject,
        (struct _CC_FILE_SIZES *)a2,
        (StartOffset.QuadPart + *(unsigned int *)(v9 + 472)) >> *(_BYTE *)(v9 + 480),
        v40.QuadPart,
        1u,
        1);
      if ( *(_BYTE *)(a2 + 444) )
        *(_QWORD *)(a2 + 448) = v28;
      NtfsCheckpointCurrentTransaction(a1);
      NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(a2 + 168));
      if ( v36 )
      {
        *(_DWORD *)(a1 + 4) &= ~0x2000u;
        while ( 1 )
        {
          v30 = *(_QWORD *)(a1 + 112);
          if ( v30 == a1 + 112 )
            break;
          NtfsReleaseFcbEx(a1, v30 - 80, 0);
        }
      }
      if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
      {
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 160LL) = *(_QWORD *)(a2 + 456);
        *(_DWORD *)(*(_QWORD *)(a2 + 168) + 184LL) |= 0x40000000u;
      }
      StartOffset.QuadPart = v28;
    }
    if ( v39.QuadPart <= StartOffset.QuadPart )
      goto LABEL_46;
    if ( ((*(_WORD *)(a2 + 444) & 0x80FF) == 0x8000 || *(_DWORD *)(a2 + 432))
      && *(_QWORD *)(a2 + 16)
      && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 168) + 112LL))
      && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 104LL) + 64LL)) )
    {
      if ( (v42[0] & 3) != 0 )
        NtfsReleaseRangeInternal(v42);
      v32 = Wait;
      NtfsAcquireRange(
        a1,
        a2,
        StartOffset.QuadPart,
        v39.QuadPart - StartOffset.QuadPart,
        (4 * Wait) | 0x10,
        (__int64)v42);
    }
    else
    {
      v32 = Wait;
    }
    if ( NtfsIsCompressionUnitFullySparse(a1, a2, v39.QuadPart >> *(_BYTE *)(v9 + 480)) )
    {
      v24 = 1;
    }
    else
    {
      if ( (v42[0] & 3) != 0 )
        NtfsReleaseRangeInternal(v42);
      v24 = CcZeroData(v29, &StartOffset, &v39, v32);
    }
    if ( v24 )
    {
      NtfsUpdateVdlAndSnapshot(v33, a2, a5 + a4);
      NtfsCheckpointCurrentTransaction(a1);
LABEL_46:
      v24 = 1;
    }
  }
LABEL_100:
  if ( (v42[0] & 3) != 0 )
    NtfsReleaseRangeInternal(v42);
  *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) &= ~4u;
  return v24;
}
