/*
 * XREFs of NtfsWriteFcbUsnRecordToJournal @ 0x1C00EA5FC
 * Callers:
 *     NtfsWriteUsnJournalChanges @ 0x1C00EA2A4 (NtfsWriteUsnJournalChanges.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C012CC38 (TxfWriteUsnRecordsAtCommitHelper.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtOfsPutData @ 0x1C00EAC34 (NtOfsPutData.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C00EB9F0 (NtfsUpdateFileRecordUsn.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsGrowStandardInformation @ 0x1C0132850 (NtfsGrowStandardInformation.c)
 *     FsLibRangeTrackBufferExtents @ 0x1C022E4E0 (FsLibRangeTrackBufferExtents.c)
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
  __int64 v11; // r15
  unsigned int v12; // esi
  __int64 v13; // rcx
  unsigned int *v14; // rbx
  __int64 v15; // r14
  int v16; // eax
  _QWORD *v17; // rax
  int v18; // r9d
  _WORD *PoolWithTag; // r13
  int v20; // r9d
  unsigned int v21; // eax
  int v22; // r9d
  unsigned int v23; // ecx
  unsigned int v24; // eax
  int v25; // eax
  unsigned int v26; // r8d
  int v27; // r9d
  unsigned int v28; // ecx
  unsigned int *v29; // rcx
  char v30; // [rsp+40h] [rbp-C8h]
  __int64 v31; // [rsp+48h] [rbp-C0h]
  _BYTE v32[152]; // [rsp+70h] [rbp-98h] BYREF
  int v34; // [rsp+128h] [rbp+20h]

  v34 = a4;
  v6 = a4;
  v8 = a2;
  v30 = 0;
  result = *(_QWORD *)(a2 + 88);
  if ( (*(_DWORD *)(result + 4) & 0x80000) == 0 )
    return result;
  if ( *(int *)(a3 + 40) < 0 )
  {
    memset(v32, 0, 0x58uLL);
    v30 = 1;
  }
  if ( !*(_QWORD *)(v6 + 480) )
    NtfsSnapshotScb(a1, v6);
  v11 = *(_QWORD *)(v6 + 32);
  v31 = v11;
  v12 = 4096 - (v11 & 0xFFF);
  if ( a5 && *(int *)(a5 + 248) < 0 )
  {
    v14 = 0LL;
    v15 = *(_QWORD *)(a6 + 16);
    if ( !v15 )
      v15 = *(_QWORD *)(a5 + 48);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
    if ( !v15 )
      goto LABEL_53;
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 88) + 7648LL) & 1) == 0 )
      goto LABEL_53;
    v16 = *(_DWORD *)(v15 + 144);
    if ( (v16 & 5) == 0 )
      goto LABEL_53;
    if ( (v16 & 2) != 0 )
      goto LABEL_53;
    v17 = ExAllocateFromNPagedLookasideList(&NtfsRangeTrackLocalStructLookasideList);
    v14 = (unsigned int *)v17;
    if ( !v17 )
      goto LABEL_53;
    v17[18] = 0LL;
    v17[17] = v15;
    if ( *(_QWORD *)(v15 + 136) )
    {
      *((_DWORD *)v17 + 18) = 0;
      *((_WORD *)v17 + 38) = 1;
      *(_DWORD *)v17 = 80;
      *((_DWORD *)v17 + 2) = 0;
      v17[10] = 0LL;
      v17[11] = -*(_QWORD *)(*(_QWORD *)(v8 + 88) + 7656LL) & (*(_QWORD *)(*(_QWORD *)(v8 + 88) + 7656LL)
                                                             + *(_QWORD *)(v15 + 136)
                                                             - 1LL);
      PoolWithTag = v17 + 2;
    }
    else
    {
      memset(v17 + 12, 0, 0x28uLL);
      *((_QWORD *)v14 + 13) = 1LL;
      PoolWithTag = v14 + 4;
      v21 = FsLibRangeTrackBufferExtents(*((_QWORD *)v14 + 17), (int)v14 + 16, 64, v20);
      v14[2] = v21;
      v23 = v21;
      if ( (int)(v21 + 0x80000000) >= 0 && v21 != -1073741789 )
        goto LABEL_53;
      v24 = *v14;
      if ( !*v14 && !v23 )
        goto LABEL_53;
      if ( v14[18] != 1 )
      {
        if ( v24 > 0x1000 )
          v24 = 4096;
        v14[1] = v24;
        PoolWithTag = ExAllocatePoolWithTag(PagedPool, v24, 0x5546744Eu);
        *((_QWORD *)v14 + 18) = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_53;
        goto LABEL_38;
      }
      v25 = FsLibRangeTrackBufferExtents(*((_QWORD *)v14 + 17), (int)v14 + 16, 80, v22);
      v14[2] = v25;
      if ( v25 < 0 || !*((_QWORD *)v14 + 10) && *((_QWORD *)v14 + 11) == -1LL )
      {
LABEL_53:
        if ( v14 )
        {
          *(_QWORD *)(a6 + 16) = v15;
          *(_DWORD *)(v15 + 144) |= 0x10u;
          *(_DWORD *)(v15 + 144) |= 0x20u;
          if ( v15 == *(_QWORD *)(a5 + 48) )
            *(_QWORD *)(a5 + 48) = 0LL;
        }
        v8 = a2;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
        if ( v14 )
        {
          v29 = (unsigned int *)*((_QWORD *)v14 + 18);
          if ( v29 && v29 != v14 + 4 )
            ExFreePoolWithTag(v29, 0);
          ExFreeToNPagedLookasideList(&NtfsRangeTrackLocalStructLookasideList, v14);
        }
        LODWORD(v6) = v34;
        goto LABEL_8;
      }
    }
    *((_QWORD *)v14 + 18) = PoolWithTag;
LABEL_38:
    if ( v12 < 0x50 )
    {
      *(_DWORD *)(a1 + 12) |= 0x80000u;
      NtOfsPutData(a1, v34, -1, v12, 0LL);
      *(_DWORD *)(a1 + 12) &= ~0x80000u;
      v11 += v12;
      v31 = v11;
      v12 = 0;
      PoolWithTag = (_WORD *)*((_QWORD *)v14 + 18);
    }
    if ( v14[18] )
    {
      if ( v12 )
      {
        v26 = v12;
        if ( v14[1] < v12 )
          v26 = v14[1];
      }
      else
      {
        v26 = v14[1];
      }
      v14[2] = FsLibRangeTrackBufferExtents(*((_QWORD *)v14 + 17), (_DWORD)PoolWithTag, v26, v18);
      PoolWithTag = (_WORD *)*((_QWORD *)v14 + 18);
    }
    PoolWithTag[2] = 4;
    *(_WORD *)(*((_QWORD *)v14 + 18) + 6LL) = 0;
    *(_DWORD *)(*((_QWORD *)v14 + 18) + 48LL) = *(_DWORD *)(a3 + 40);
    *(_DWORD *)(*((_QWORD *)v14 + 18) + 52LL) = *(_DWORD *)(a3 + 44);
    *(_QWORD *)(*((_QWORD *)v14 + 18) + 8LL) = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(*((_QWORD *)v14 + 18) + 16LL) = 0LL;
    *(_QWORD *)(*((_QWORD *)v14 + 18) + 24LL) = *(_QWORD *)(a3 + 16);
    *(_QWORD *)(*((_QWORD *)v14 + 18) + 32LL) = 0LL;
    while ( (v14[2] & 0x80000000) == 0 )
    {
      **((_DWORD **)v14 + 18) = *v14;
      *(_QWORD *)(*((_QWORD *)v14 + 18) + 40LL) = v11;
      *(_WORD *)(*((_QWORD *)v14 + 18) + 62LL) = 16;
      *(_DWORD *)(a1 + 12) |= 0x80000u;
      NtOfsPutData(a1, v34, -1, *v14, *((_QWORD *)v14 + 18));
      v28 = *(_DWORD *)(a1 + 12) & 0xFFF7FFFF;
      *(_DWORD *)(a1 + 12) = v28;
      v11 += *v14;
      v31 = v11;
      v12 = 4096 - (v11 & 0xFFF);
      if ( !v14[2] )
        break;
      if ( v12 < 0x50 )
      {
        *(_DWORD *)(a1 + 12) = v28 | 0x80000;
        NtOfsPutData(a1, v34, -1, v12, 0LL);
        *(_DWORD *)(a1 + 12) &= ~0x80000u;
        v11 += v12;
        v31 = v11;
      }
      v14[2] = FsLibRangeTrackBufferExtents(*((_QWORD *)v14 + 17), *((_QWORD *)v14 + 18), v14[1], v27);
    }
    goto LABEL_53;
  }
LABEL_8:
  if ( v12 < *(_DWORD *)a3 )
  {
    *(_DWORD *)(a1 + 12) |= 0x80000u;
    NtOfsPutData(a1, v6, -1, v12, 0LL);
    *(_DWORD *)(a1 + 12) &= ~0x80000u;
    v11 += v12;
    v31 = v11;
  }
  *(_QWORD *)(a3 + 24) = v11;
  *(_QWORD *)(a3 + 32) = MEMORY[0xFFFFF78000000014];
  *(_DWORD *)(a1 + 12) |= 0x80000u;
  NtOfsPutData(a1, v6, -1, *(_DWORD *)a3, a3);
  *(_DWORD *)(a1 + 12) &= ~0x80000u;
  result = *(unsigned int *)(a3 + 40);
  if ( (result & 0x200) == 0 )
  {
    v13 = *(unsigned int *)(v8 + 4);
    if ( (v13 & 1) == 0 )
    {
      if ( (v13 & 0x800) == 0 )
      {
        NtfsGrowStandardInformation(a1, v8);
        result = *(unsigned int *)(a3 + 40);
      }
      if ( (int)result < 0 )
        result = NtfsUpdateFileRecordUsn(a1, v8, v31, v32);
    }
  }
  if ( v30 )
    return NtfsCleanupAttributeContext(v13, v32);
  return result;
}
