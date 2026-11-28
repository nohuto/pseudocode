/*
 * XREFs of NtfsWriteFcbUsnRecordToJournal @ 0x1C00C203C
 * Callers:
 *     NtfsWriteUsnJournalChanges @ 0x1C00C1BE4 (NtfsWriteUsnJournalChanges.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C010C4A8 (TxfWriteUsnRecordsAtCommitHelper.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D368 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsSnapshotScb @ 0x1C001E778 (NtfsSnapshotScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtOfsPutData @ 0x1C00C2690 (NtOfsPutData.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C00C3820 (NtfsUpdateFileRecordUsn.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsGrowStandardInformation @ 0x1C01562BC (NtfsGrowStandardInformation.c)
 *     FsLibRangeTrackBufferExtents @ 0x1C0263D50 (FsLibRangeTrackBufferExtents.c)
 */

__int64 __fastcall NtfsWriteFcbUsnRecordToJournal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // rbx
  __int64 v8; // r13
  __int64 result; // rax
  bool v11; // r14
  __int64 v12; // r15
  unsigned int v13; // esi
  __int64 v14; // rcx
  unsigned int *v15; // rbx
  __int64 v16; // r14
  int v17; // eax
  _QWORD *v18; // rax
  int v19; // r9d
  _WORD *PoolWithTag; // r13
  int v21; // r9d
  unsigned int v22; // eax
  int v23; // r9d
  unsigned int v24; // ecx
  int v25; // eax
  unsigned int v26; // r8d
  int v27; // r9d
  unsigned int v28; // ecx
  unsigned int *v29; // rcx
  bool v30; // [rsp+48h] [rbp-C0h]
  __int64 v31; // [rsp+50h] [rbp-B8h]
  _BYTE v32[152]; // [rsp+70h] [rbp-98h] BYREF
  int v34; // [rsp+128h] [rbp+20h]

  v34 = a4;
  v6 = a4;
  v8 = a2;
  memset(v32, 0, 0x58uLL);
  result = *(_QWORD *)(v8 + 96);
  if ( (*(_DWORD *)(result + 4) & 0x80000) == 0 )
    return result;
  v11 = *(int *)(a3 + 40) < 0;
  v30 = v11;
  if ( !*(_QWORD *)(v6 + 480) )
    NtfsSnapshotScb(a1, v6);
  v12 = *(_QWORD *)(v6 + 32);
  v31 = v12;
  v13 = 4096 - (v12 & 0xFFF);
  if ( a5 && *(int *)(a5 + 248) < 0 )
  {
    v15 = 0LL;
    v16 = *(_QWORD *)(a6 + 16);
    if ( !v16 )
      v16 = *(_QWORD *)(a5 + 48);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
    if ( !v16 )
      goto LABEL_51;
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 96) + 7928LL) & 1) == 0 )
      goto LABEL_51;
    v17 = *(_DWORD *)(v16 + 144);
    if ( (v17 & 5) == 0 )
      goto LABEL_51;
    if ( (v17 & 2) != 0 )
      goto LABEL_51;
    v18 = ExAllocateFromNPagedLookasideList(&NtfsRangeTrackLocalStructLookasideList);
    v15 = (unsigned int *)v18;
    if ( !v18 )
      goto LABEL_51;
    v18[18] = 0LL;
    v18[17] = v16;
    if ( *(_QWORD *)(v16 + 136) )
    {
      *((_DWORD *)v18 + 18) = 0;
      *((_WORD *)v18 + 38) = 1;
      *(_DWORD *)v18 = 80;
      *((_DWORD *)v18 + 2) = 0;
      v18[10] = 0LL;
      v18[11] = -*(_QWORD *)(*(_QWORD *)(v8 + 96) + 7936LL) & (*(_QWORD *)(*(_QWORD *)(v8 + 96) + 7936LL)
                                                             + *(_QWORD *)(v16 + 136)
                                                             - 1LL);
      PoolWithTag = v18 + 2;
      v18[18] = v18 + 2;
    }
    else
    {
      memset(v18 + 12, 0, 0x28uLL);
      *((_QWORD *)v15 + 13) = 1LL;
      PoolWithTag = v15 + 4;
      v22 = FsLibRangeTrackBufferExtents(*((_QWORD *)v15 + 17), (int)v15 + 16, 64, v21);
      v15[2] = v22;
      if ( (int)(v22 + 0x80000000) >= 0 && v22 != -1073741789 )
        goto LABEL_51;
      v24 = *v15;
      if ( !*v15 && !v22 )
        goto LABEL_51;
      if ( v15[18] != 1 )
      {
        if ( v24 > 0x1000 )
          v24 = 4096;
        v15[1] = v24;
        PoolWithTag = ExAllocatePoolWithTag(PagedPool, v24, 0x5546744Eu);
        *((_QWORD *)v15 + 18) = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_51;
        goto LABEL_36;
      }
      v25 = FsLibRangeTrackBufferExtents(*((_QWORD *)v15 + 17), (int)v15 + 16, 80, v23);
      v15[2] = v25;
      if ( v25 < 0 || !*((_QWORD *)v15 + 10) && *((_QWORD *)v15 + 11) == -1LL )
      {
LABEL_51:
        if ( v15 )
        {
          *(_QWORD *)(a6 + 16) = v16;
          *(_DWORD *)(v16 + 144) |= 0x10u;
          *(_DWORD *)(v16 + 144) |= 0x20u;
          if ( v16 == *(_QWORD *)(a5 + 48) )
            *(_QWORD *)(a5 + 48) = 0LL;
        }
        v8 = a2;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
        if ( v15 )
        {
          v29 = (unsigned int *)*((_QWORD *)v15 + 18);
          if ( v29 && v29 != v15 + 4 )
            ExFreePoolWithTag(v29, 0);
          ExFreeToNPagedLookasideList(&NtfsRangeTrackLocalStructLookasideList, v15);
        }
        v11 = v30;
        LODWORD(v6) = v34;
        goto LABEL_6;
      }
      *((_QWORD *)v15 + 18) = PoolWithTag;
    }
LABEL_36:
    if ( v13 < 0x50 )
    {
      *(_DWORD *)(a1 + 16) |= 0x80000u;
      NtOfsPutData(a1, v34, -1, v13, 0LL);
      *(_DWORD *)(a1 + 16) &= ~0x80000u;
      v12 += v13;
      v31 = v12;
      v13 = 0;
      PoolWithTag = (_WORD *)*((_QWORD *)v15 + 18);
    }
    if ( v15[18] )
    {
      if ( v13 )
      {
        v26 = v13;
        if ( v15[1] < v13 )
          v26 = v15[1];
      }
      else
      {
        v26 = v15[1];
      }
      v15[2] = FsLibRangeTrackBufferExtents(*((_QWORD *)v15 + 17), (_DWORD)PoolWithTag, v26, v19);
      PoolWithTag = (_WORD *)*((_QWORD *)v15 + 18);
    }
    PoolWithTag[2] = 4;
    *(_WORD *)(*((_QWORD *)v15 + 18) + 6LL) = 0;
    *(_DWORD *)(*((_QWORD *)v15 + 18) + 48LL) = *(_DWORD *)(a3 + 40);
    *(_DWORD *)(*((_QWORD *)v15 + 18) + 52LL) = *(_DWORD *)(a3 + 44);
    *(_QWORD *)(*((_QWORD *)v15 + 18) + 8LL) = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(*((_QWORD *)v15 + 18) + 16LL) = 0LL;
    *(_QWORD *)(*((_QWORD *)v15 + 18) + 24LL) = *(_QWORD *)(a3 + 16);
    *(_QWORD *)(*((_QWORD *)v15 + 18) + 32LL) = 0LL;
    while ( (v15[2] & 0x80000000) == 0 )
    {
      **((_DWORD **)v15 + 18) = *v15;
      *(_QWORD *)(*((_QWORD *)v15 + 18) + 40LL) = v12;
      *(_WORD *)(*((_QWORD *)v15 + 18) + 62LL) = 16;
      *(_DWORD *)(a1 + 16) |= 0x80000u;
      NtOfsPutData(a1, v34, -1, *v15, *((_QWORD *)v15 + 18));
      v28 = *(_DWORD *)(a1 + 16) & 0xFFF7FFFF;
      *(_DWORD *)(a1 + 16) = v28;
      v12 += *v15;
      v31 = v12;
      v13 = 4096 - (v12 & 0xFFF);
      if ( !v15[2] )
        break;
      if ( v13 < 0x50 )
      {
        *(_DWORD *)(a1 + 16) = v28 | 0x80000;
        NtOfsPutData(a1, v34, -1, v13, 0LL);
        *(_DWORD *)(a1 + 16) &= ~0x80000u;
        v12 += v13;
        v31 = v12;
      }
      v15[2] = FsLibRangeTrackBufferExtents(*((_QWORD *)v15 + 17), *((_QWORD *)v15 + 18), v15[1], v27);
    }
    goto LABEL_51;
  }
LABEL_6:
  if ( v13 < *(_DWORD *)a3 )
  {
    *(_DWORD *)(a1 + 16) |= 0x80000u;
    NtOfsPutData(a1, v6, -1, v13, 0LL);
    *(_DWORD *)(a1 + 16) &= ~0x80000u;
    v12 += v13;
    v31 = v12;
  }
  *(_QWORD *)(a3 + 24) = v12;
  *(_QWORD *)(a3 + 32) = MEMORY[0xFFFFF78000000014];
  *(_DWORD *)(a1 + 16) |= 0x80000u;
  NtOfsPutData(a1, v6, -1, *(_DWORD *)a3, a3);
  *(_DWORD *)(a1 + 16) &= ~0x80000u;
  result = *(unsigned int *)(a3 + 40);
  if ( (result & 0x200) == 0 )
  {
    v14 = *(unsigned int *)(v8 + 4);
    if ( (v14 & 1) == 0 )
    {
      if ( (v14 & 0x800) == 0 )
      {
        NtfsGrowStandardInformation(a1, v8);
        result = *(unsigned int *)(a3 + 40);
      }
      if ( (int)result < 0 )
        result = NtfsUpdateFileRecordUsn(a1, v8, v31, v32);
    }
  }
  if ( v11 )
    return NtfsCleanupAttributeContext(v14, v32);
  return result;
}
