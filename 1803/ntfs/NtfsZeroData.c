/*
 * XREFs of NtfsZeroData @ 0x1C0117818
 * Callers:
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C00418E0 (NtfsQueryDirectAccessExtents.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsZeroRangeInStream @ 0x1C019EBC0 (NtfsZeroRangeInStream.c)
 *     TxfRedoWriteFile @ 0x1C0215BBC (TxfRedoWriteFile.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001AFD0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseRangeInternal @ 0x1C001C900 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C00221DC (NtfsAcquireRange.c)
 *     NtfsZeroEndOfSectorCached @ 0x1C0022CB8 (NtfsZeroEndOfSectorCached.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0026E84 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsHasPagingResourceWaiters @ 0x1C003AF14 (NtfsHasPagingResourceWaiters.c)
 *     NtfsZeroDaxRange @ 0x1C003C390 (NtfsZeroDaxRange.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0040110 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteAllocation @ 0x1C00EBE74 (NtfsDeleteAllocation.c)
 *     NtfsUpdateVdlAndSnapshot @ 0x1C0117FAC (NtfsUpdateVdlAndSnapshot.c)
 */

char __fastcall NtfsZeroData(__int64 a1, __int64 a2, _FILE_OBJECT *a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r14
  char v8; // r12
  __int64 v9; // r13
  int v10; // edi
  int v11; // r9d
  int v12; // edx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r15
  __int64 v16; // rdx
  LARGE_INTEGER v17; // r8
  __int64 v18; // rax
  bool v19; // cc
  LARGE_INTEGER v20; // rax
  char v21; // al
  __int64 v22; // rcx
  char v23; // di
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r14
  char v27; // di
  __int64 v28; // rdx
  BOOLEAN v29; // di
  __int64 v30; // rcx
  BOOLEAN v31; // di
  __int64 v32; // rcx
  LARGE_INTEGER v33; // rcx
  char v35; // [rsp+41h] [rbp-97h]
  BOOLEAN v36; // [rsp+44h] [rbp-94h]
  LARGE_INTEGER StartOffset; // [rsp+48h] [rbp-90h] BYREF
  LARGE_INTEGER v38; // [rsp+50h] [rbp-88h] BYREF
  LARGE_INTEGER v39; // [rsp+58h] [rbp-80h] BYREF
  LARGE_INTEGER EndOffset; // [rsp+60h] [rbp-78h] BYREF
  LARGE_INTEGER v41; // [rsp+68h] [rbp-70h] BYREF
  int v42[8]; // [rsp+70h] [rbp-68h] BYREF
  LARGE_INTEGER v43; // [rsp+90h] [rbp-48h]

  v5 = a4;
  v8 = 0;
  v35 = 0;
  memset(v42, 0, sizeof(v42));
  v9 = *(_QWORD *)(a2 + 176);
  v10 = *(_DWORD *)(a2 + 436);
  v11 = *(_DWORD *)(a1 + 8) & 1;
  v36 = v11;
  v12 = *(_DWORD *)(v9 + 356);
  v13 = v5 + v12 - 1;
  v14 = -v12;
  v15 = v13 & v14;
  StartOffset.QuadPart = v13 & v14;
  v16 = a5;
  v38.QuadPart = v14 & (a5 + v13);
  if ( v10 || v15 == v5 || (*(_DWORD *)(a2 + 184) & 8) != 0 )
    goto LABEL_3;
  if ( (*(_DWORD *)(v9 + 24) & 0x40000) != 0 )
    goto LABEL_49;
  v24 = *(_DWORD *)(a1 + 396);
  if ( (v24 & 0x80008) == 0 || (v24 & 0x40) != 0 || *(_QWORD *)(a1 + 72) )
  {
    if ( a1 == *(_QWORD *)(a1 + 104) && *(_BYTE *)IoGetTopLevelIrp() || !*(_QWORD *)(a1 + 72) )
    {
      v25 = (__int64)a3;
      if ( *((_QWORD *)a3 + 6) )
      {
        if ( (*(_BYTE *)(a2 + 4) & 0x20) == 0 )
          goto LABEL_26;
      }
    }
LABEL_49:
    NtfsZeroEndOfSectorNonCached(a1, *(_QWORD *)(a1 + 72), a2, v5);
    goto LABEL_27;
  }
  v25 = (__int64)a3;
LABEL_26:
  NtfsZeroEndOfSectorCached(v14, v25, a2, v5);
LABEL_27:
  v16 = a5;
  LOBYTE(v11) = v36;
LABEL_3:
  if ( ((*(_DWORD *)(a2 + 184) & 0x80000) != 0 || *(__int16 *)(a2 + 444) < 0)
    && v16 > (unsigned int)(2 * *(_DWORD *)(a2 + 436)) )
  {
    v26 = -v10;
    v39.QuadPart = v26 & (StartOffset.QuadPart + v10 - 1);
    if ( v39.QuadPart != StartOffset.QuadPart )
    {
      if ( ((*(_WORD *)(a2 + 444) & 0x80FF) == 0x8000 || *(_DWORD *)(a2 + 432))
        && *(_QWORD *)(a2 + 16)
        && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 168) + 104LL))
        && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL)) )
      {
        v29 = v36;
        NtfsAcquireRange(
          a1,
          a2,
          StartOffset.QuadPart,
          v39.QuadPart - StartOffset.QuadPart,
          (4 * v36) | 0x10,
          (__int64)v42);
      }
      else
      {
        v29 = v36;
      }
      if ( NtfsIsCompressionUnitFullySparse(a1, a2, StartOffset.QuadPart >> *(_BYTE *)(v9 + 480)) )
      {
        v23 = 1;
      }
      else
      {
        if ( (v42[0] & 3) != 0 )
          NtfsReleaseRangeInternal(v42);
        v23 = CcZeroData(a3, &StartOffset, &v39, v29);
      }
      if ( !v23 )
        goto LABEL_44;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsUpdateVdlAndSnapshot)(v30, a2, (LARGE_INTEGER)v39.QuadPart);
      StartOffset = v39;
    }
    v41.QuadPart = v38.QuadPart & v26;
    v39.QuadPart = (((v38.QuadPart & v26) + *(unsigned int *)(v9 + 472)) >> *(_BYTE *)(v9 + 480)) - 1;
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL)) )
    {
      v27 = 0;
    }
    else
    {
      NtfsPurgeFileRecordCache(a1);
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
      v27 = 1;
      v35 = 1;
    }
    NtfsDeleteAllocation(
      a1,
      (__int64)a3,
      a2,
      (StartOffset.QuadPart + *(unsigned int *)(v9 + 472)) >> *(_BYTE *)(v9 + 480),
      v39.QuadPart,
      1u,
      1);
    if ( *(_BYTE *)(a2 + 444) )
      *(LARGE_INTEGER *)(a2 + 448) = v41;
    NtfsCheckpointCurrentTransaction(a1);
    NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(a2 + 168));
    if ( v27 )
    {
      *(_DWORD *)(a1 + 4) &= ~0x2000u;
      while ( 1 )
      {
        v28 = *(_QWORD *)(a1 + 112);
        if ( v28 == a1 + 112 )
          break;
        NtfsReleaseFcbEx(a1, v28 - 72, 0);
      }
      v35 = 0;
    }
    if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 144LL) = *(_QWORD *)(a2 + 456);
      *(_DWORD *)(*(_QWORD *)(a2 + 168) + 168LL) |= 0x40000000u;
    }
    if ( v41.QuadPart != v38.QuadPart )
    {
      if ( ((*(_WORD *)(a2 + 444) & 0x80FF) == 0x8000 || *(_DWORD *)(a2 + 432))
        && *(_QWORD *)(a2 + 16)
        && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 168) + 104LL))
        && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL)) )
      {
        if ( (v42[0] & 3) != 0 )
          NtfsReleaseRangeInternal(v42);
        v31 = v36;
        NtfsAcquireRange(a1, a2, v41.QuadPart, v38.QuadPart - v41.QuadPart, (4 * v36) | 0x10, (__int64)v42);
      }
      else
      {
        v31 = v36;
      }
      if ( NtfsIsCompressionUnitFullySparse(a1, a2, v38.QuadPart >> *(_BYTE *)(v9 + 480)) )
      {
        v23 = 1;
      }
      else
      {
        if ( (v42[0] & 3) != 0 )
          NtfsReleaseRangeInternal(v42);
        v23 = CcZeroData(a3, &v41, &v38, v31);
      }
      if ( !v23 )
        goto LABEL_44;
      NtfsUpdateVdlAndSnapshot(v32, a2, a5 + a4);
      NtfsCheckpointCurrentTransaction(a1);
    }
    v23 = 1;
LABEL_44:
    v8 = v35;
    goto LABEL_98;
  }
  if ( StartOffset.QuadPart == v38.QuadPart )
  {
    v23 = 1;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) |= 4u;
LABEL_7:
    v17 = StartOffset;
    while ( 1 )
    {
      v18 = v38.QuadPart - v17.QuadPart;
      if ( (*(_DWORD *)(a2 + 184) & 0x20000) != 0 )
      {
        v33.QuadPart = v17.QuadPart + 0x20000000;
        if ( v18 <= 0x20000000 )
          v33 = v38;
        EndOffset = v33;
        if ( v33.QuadPart > v5 + v16 )
          v33.QuadPart = v5 + v16;
        v21 = NtfsZeroDaxRange(a1, a2, (__int64)a3, v17, v33.QuadPart);
      }
      else
      {
        v19 = v18 <= 0x2000000;
        v20.QuadPart = v17.QuadPart + 0x2000000;
        if ( v19 )
          v20 = v38;
        EndOffset = v20;
        v21 = CcZeroData(a3, &StartOffset, &EndOffset, v11);
      }
      if ( !v21 )
        break;
      v17 = EndOffset;
      StartOffset = EndOffset;
      if ( EndOffset.QuadPart == v38.QuadPart )
        goto LABEL_14;
      if ( (*(_DWORD *)(v9 + 24) & 0x40000) != 0 )
      {
        LOBYTE(v11) = v36;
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
      LOBYTE(v11) = v36;
      v16 = a5;
      goto LABEL_7;
    }
    v17 = StartOffset;
LABEL_14:
    v23 = 0;
    if ( v17.QuadPart != v15 )
    {
      v23 = v17.QuadPart == v38.QuadPart;
      if ( v17.QuadPart > v5 + a5 )
        v17.QuadPart = v5 + a5;
      v43 = v17;
      if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
      {
        if ( v17.QuadPart > *(_QWORD *)(a2 + 32) )
          v17 = *(LARGE_INTEGER *)(a2 + 32);
        v43 = v17;
      }
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsUpdateVdlAndSnapshot)(v22, a2, (LARGE_INTEGER)v17.QuadPart);
      NtfsCheckpointCurrentTransaction(a1);
    }
  }
LABEL_98:
  if ( (v42[0] & 3) != 0 )
    NtfsReleaseRangeInternal(v42);
  *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) &= ~4u;
  if ( v8 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  return v23;
}
