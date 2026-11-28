/*
 * XREFs of NtfsWriteFcbUsnRecordToJournal @ 0x1C0133DC8
 * Callers:
 *     NtfsWriteUsnJournalChanges @ 0x1C0133980 (NtfsWriteUsnJournalChanges.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016FDD0 (TxfWriteUsnRecordsAtCommitHelper.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 *     NtfsSnapshotScb @ 0x1C0015A94 (NtfsSnapshotScb.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtOfsPutData @ 0x1C0134414 (NtOfsPutData.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C01353E4 (NtfsUpdateFileRecordUsn.c)
 *     NtfsGrowStandardInformation @ 0x1C0172E00 (NtfsGrowStandardInformation.c)
 *     FsLibRangeTrackBufferExtents @ 0x1C02906C4 (FsLibRangeTrackBufferExtents.c)
 */

void __fastcall NtfsWriteFcbUsnRecordToJournal(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rbx
  __int64 v8; // r13
  bool v10; // r15
  __int64 v11; // r14
  unsigned int v12; // esi
  __int64 v13; // rcx
  int v14; // eax
  unsigned int *v15; // rbx
  __int64 v16; // r15
  int v17; // eax
  _QWORD *v18; // rax
  int v19; // r9d
  _WORD *PoolWithTag; // r13
  char *v21; // rax
  unsigned int v22; // eax
  int v23; // r9d
  unsigned int v24; // ecx
  unsigned int v25; // eax
  int v26; // eax
  unsigned int v27; // r8d
  int v28; // r9d
  unsigned int v29; // ecx
  unsigned int *v30; // rcx
  bool v31; // [rsp+48h] [rbp-C0h]
  __int64 v32; // [rsp+50h] [rbp-B8h]
  _QWORD v33[19]; // [rsp+70h] [rbp-98h] BYREF
  int v35; // [rsp+128h] [rbp+20h]

  v35 = a4;
  v6 = a4;
  v8 = a2;
  memset(v33, 0, 0x58uLL);
  if ( (*(_DWORD *)(*(_QWORD *)(v8 + 96) + 4LL) & 0x80000) == 0 )
    return;
  v10 = *(int *)(a3 + 40) < 0;
  v31 = v10;
  if ( !*(_QWORD *)(v6 + 480) )
    NtfsSnapshotScb(a1, v6);
  v11 = *(_QWORD *)(v6 + 32);
  v32 = v11;
  v12 = 4096 - (v11 & 0xFFF);
  if ( a5 && *(int *)(a5 + 248) < 0 )
  {
    v15 = 0LL;
    v16 = *(_QWORD *)(a6 + 16);
    if ( !v16 )
      v16 = *(_QWORD *)(a5 + 48);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
    if ( !v16 )
      goto LABEL_51;
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 96) + 8048LL) & 1) == 0 )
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
      v18[11] = -*(_QWORD *)(*(_QWORD *)(v8 + 96) + 8056LL) & (*(_QWORD *)(*(_QWORD *)(v8 + 96) + 8056LL)
                                                             + *(_QWORD *)(v16 + 136)
                                                             - 1LL);
      PoolWithTag = v18 + 2;
      v18[18] = v18 + 2;
    }
    else
    {
      v21 = (char *)(v18 + 12);
      *(_OWORD *)v21 = 0LL;
      *((_OWORD *)v21 + 1) = 0LL;
      *((_QWORD *)v21 + 4) = 0LL;
      *((_QWORD *)v15 + 13) = 1LL;
      PoolWithTag = v15 + 4;
      v22 = FsLibRangeTrackBufferExtents(*((_QWORD *)v15 + 17), (int)v15 + 16, 64, v19);
      v15[2] = v22;
      v24 = v22;
      if ( (int)(v22 + 0x80000000) >= 0 && v22 != -1073741789 )
        goto LABEL_51;
      v25 = *v15;
      if ( !*v15 && !v24 )
        goto LABEL_51;
      if ( v15[18] != 1 )
      {
        if ( v25 > 0x1000 )
          v25 = 4096;
        v15[1] = v25;
        PoolWithTag = ExAllocatePoolWithTag(PoolType, v25, 0x5546744Eu);
        *((_QWORD *)v15 + 18) = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_51;
        goto LABEL_36;
      }
      v26 = FsLibRangeTrackBufferExtents(*((_QWORD *)v15 + 17), (int)v15 + 16, 80, v23);
      v15[2] = v26;
      if ( v26 < 0 || !*((_QWORD *)v15 + 10) && *((_QWORD *)v15 + 11) == -1LL )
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
          v30 = (unsigned int *)*((_QWORD *)v15 + 18);
          if ( v30 && v30 != v15 + 4 )
            ExFreePoolWithTag(v30, 0);
          ExFreeToNPagedLookasideList(&NtfsRangeTrackLocalStructLookasideList, v15);
        }
        v10 = v31;
        LODWORD(v6) = v35;
        goto LABEL_6;
      }
      *((_QWORD *)v15 + 18) = PoolWithTag;
    }
LABEL_36:
    if ( v12 < 0x50 )
    {
      *(_DWORD *)(a1 + 12) |= 0x80000u;
      NtOfsPutData(a1, v35, -1, v12, 0LL);
      *(_DWORD *)(a1 + 12) &= ~0x80000u;
      v11 += v12;
      v32 = v11;
      v12 = 0;
      PoolWithTag = (_WORD *)*((_QWORD *)v15 + 18);
    }
    if ( v15[18] )
    {
      if ( v12 )
      {
        v27 = v12;
        if ( v15[1] < v12 )
          v27 = v15[1];
      }
      else
      {
        v27 = v15[1];
      }
      v15[2] = FsLibRangeTrackBufferExtents(*((_QWORD *)v15 + 17), (_DWORD)PoolWithTag, v27, v19);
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
      *(_QWORD *)(*((_QWORD *)v15 + 18) + 40LL) = v11;
      *(_WORD *)(*((_QWORD *)v15 + 18) + 62LL) = 16;
      *(_DWORD *)(a1 + 12) |= 0x80000u;
      NtOfsPutData(a1, v35, -1, *v15, *((_QWORD *)v15 + 18));
      v29 = *(_DWORD *)(a1 + 12) & 0xFFF7FFFF;
      *(_DWORD *)(a1 + 12) = v29;
      v11 += *v15;
      v32 = v11;
      v12 = 4096 - (v11 & 0xFFF);
      if ( !v15[2] )
        break;
      if ( v12 < 0x50 )
      {
        *(_DWORD *)(a1 + 12) = v29 | 0x80000;
        NtOfsPutData(a1, v35, -1, v12, 0LL);
        *(_DWORD *)(a1 + 12) &= ~0x80000u;
        v11 += v12;
        v32 = v11;
      }
      v15[2] = FsLibRangeTrackBufferExtents(*((_QWORD *)v15 + 17), *((_QWORD *)v15 + 18), v15[1], v28);
    }
    goto LABEL_51;
  }
LABEL_6:
  if ( v12 < *(_DWORD *)a3 )
  {
    *(_DWORD *)(a1 + 12) |= 0x80000u;
    NtOfsPutData(a1, v6, -1, v12, 0LL);
    *(_DWORD *)(a1 + 12) &= ~0x80000u;
    v11 += v12;
    v32 = v11;
  }
  *(_QWORD *)(a3 + 24) = v11;
  *(_QWORD *)(a3 + 32) = MEMORY[0xFFFFF78000000014];
  *(_DWORD *)(a1 + 12) |= 0x80000u;
  NtOfsPutData(a1, v6, -1, *(_DWORD *)a3, a3);
  *(_DWORD *)(a1 + 12) &= ~0x80000u;
  v14 = *(_DWORD *)(a3 + 40);
  if ( (v14 & 0x200) == 0 )
  {
    v13 = *(unsigned int *)(v8 + 4);
    if ( (v13 & 1) == 0 )
    {
      if ( (v13 & 0x800) == 0 )
      {
        NtfsGrowStandardInformation(a1, v8);
        v14 = *(_DWORD *)(a3 + 40);
      }
      if ( v14 < 0 )
        NtfsUpdateFileRecordUsn(a1, v8, v32, v33);
    }
  }
  if ( v10 )
    NtfsCleanupAttributeContext(v13, v33);
}
