/*
 * XREFs of OpenAttributeForRestart @ 0x1C017508C
 * Callers:
 *     PinAttributeForRestart @ 0x1C01743E0 (PinAttributeForRestart.c)
 *     NtfsAbortTransaction @ 0x1C0174660 (NtfsAbortTransaction.c)
 *     DoAction @ 0x1C0174E2C (DoAction.c)
 *     PinMftRecordForRestart @ 0x1C0175614 (PinMftRecordForRestart.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0006D04 (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0007FE0 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0009094 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000B810 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0013F10 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C00144D8 (NtfsAllocateRestartTableIndex.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00145E0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001E24C (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C0025BA8 (NtfsAllocateRestartTableFromIndex.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011BA44 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPurgeCacheSection @ 0x1C015C3F8 (NtfsPurgeCacheSection.c)
 *     NtfsCreatePrerestartScb @ 0x1C01858FC (NtfsCreatePrerestartScb.c)
 */

void __fastcall OpenAttributeForRestart(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v5; // r13
  __int64 v6; // r14
  __int64 v7; // r12
  unsigned int v8; // esi
  char v9; // r15
  struct _ERESOURCE *v10; // r9
  _LIST_ENTRY *Flink; // r10
  __int16 v12; // r11
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r12
  __int64 v16; // rsi
  unsigned int v17; // ecx
  __int64 v18; // r15
  LONGLONG v19; // r8
  __int64 v20; // rcx
  _OWORD *PoolWithTag; // r13
  __int64 v22; // rcx
  unsigned int RestartTableIndex; // eax
  __int64 v24; // r15
  unsigned __int16 *v25; // rax
  _DWORD *RestartTableFromIndex; // rsi
  int v27; // ecx
  _DWORD *v28; // r13
  int v29; // r12d
  _QWORD *v30; // rcx
  int v31; // r8d
  __int64 PrerestartScb; // rax
  unsigned __int16 *v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rax
  unsigned __int16 *v36; // rdx
  char v37; // r8
  char v38; // r15
  unsigned int v39; // edx
  int v40; // ecx
  LONGLONG v41; // rsi
  __int64 v42; // rcx
  int v43; // r8d
  __int64 v44; // rdx
  int v45; // r8d
  signed __int64 v46; // r10
  bool v47; // zf
  signed __int64 v48; // r9
  __int64 v49; // rcx
  int v50; // edx
  signed __int64 v51; // r9
  bool v52; // zf
  signed __int64 v53; // r8
  _FILE_OBJECT *v54; // rcx
  unsigned int v55; // [rsp+54h] [rbp-A4h]
  _OWORD *v56; // [rsp+60h] [rbp-98h]
  int v57[2]; // [rsp+68h] [rbp-90h] BYREF
  int v58[2]; // [rsp+70h] [rbp-88h] BYREF
  _DWORD *v59; // [rsp+78h] [rbp-80h]
  LONGLONG v60; // [rsp+80h] [rbp-78h] BYREF
  LONGLONG v61; // [rsp+88h] [rbp-70h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp-68h] BYREF
  LONGLONG v63; // [rsp+98h] [rbp-60h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+A0h] [rbp-58h] BYREF
  _DWORD *v65; // [rsp+B0h] [rbp-48h]
  unsigned int v69; // [rsp+118h] [rbp+20h]

  v5 = a3;
  v6 = a2;
  v7 = a1;
  v8 = 0;
  if ( *a4 )
    goto LABEL_14;
  v9 = 0;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4928), 1u);
  v10 = *(struct _ERESOURCE **)(v6 + 4928);
  Flink = v10[2].SystemResourcesList.Flink;
  v12 = HIWORD(Flink->Flink) & 1;
  v13 = *(unsigned __int16 *)(v5 + 12);
  if ( v12 )
  {
    if ( (_WORD)v13 && (unsigned __int16)v13 <= WORD1(Flink->Flink) )
      goto LABEL_6;
LABEL_27:
    v9 = 1;
    goto LABEL_11;
  }
  if ( (unsigned __int16)v13 < 0x18u
    || (unsigned int)v13 >= LOWORD(Flink->Flink) * (unsigned int)WORD1(Flink->Flink) + 24
    || ((unsigned __int64)*(unsigned __int16 *)(v5 + 12) - 24) % LOWORD(Flink->Flink) )
  {
    goto LABEL_27;
  }
LABEL_6:
  if ( v12 )
    v14 = (__int64)&Flink[1].Blink + (int)((v13 - 1) * LOWORD(Flink->Flink));
  else
    v14 = (__int64)Flink + v13;
  if ( *(_DWORD *)v14 != -1 )
    goto LABEL_27;
  if ( *(_DWORD *)(v6 + 4900) )
  {
    *a4 = *(_QWORD *)(*(_QWORD *)(v14 + 32) + 24LL);
    v10 = *(struct _ERESOURCE **)(v6 + 4928);
  }
  else
  {
    v8 = *(_DWORD *)(v14 + 4);
  }
LABEL_11:
  ExReleaseResourceLite(v10);
  if ( v9 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x5246744Eu);
    v56 = PoolWithTag;
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    PoolWithTag[2] = 0LL;
    *((_DWORD *)PoolWithTag + 4) = *(unsigned __int16 *)(a3 + 12);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v6 + 832), 1u);
    v22 = v6 + 832;
    if ( *(_DWORD *)(v6 + 4900) )
    {
      LODWORD(v24) = *(unsigned __int16 *)(a3 + 12);
      v55 = v24;
      RestartTableFromIndex = NtfsAllocateRestartTableFromIndex(v22, v24);
      v59 = RestartTableFromIndex;
    }
    else
    {
      RestartTableIndex = NtfsAllocateRestartTableIndex(v22);
      v24 = RestartTableIndex;
      v55 = RestartTableIndex;
      v25 = *(unsigned __int16 **)(v6 + 1040);
      if ( (v25[3] & 1) != 0 )
        RestartTableFromIndex = (_DWORD *)((char *)v25 + ((_DWORD)v24 - 1) * (unsigned int)*v25 + 24);
      else
        RestartTableFromIndex = (_DWORD *)((char *)v25 + v24);
      v59 = RestartTableFromIndex;
    }
    v27 = 128;
    if ( *(_WORD *)(a3 + 22) )
      v27 = 160;
    RestartTableFromIndex[2] = v27;
    RestartTableFromIndex[1] = *(unsigned __int16 *)(a3 + 22) << 9;
    *((_QWORD *)RestartTableFromIndex + 2) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 192) + 168LL) + 8LL);
    if ( *(_DWORD *)(v6 + 4900) )
    {
      v29 = (_DWORD)RestartTableFromIndex + 16;
    }
    else
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v6 + 4928), 1u);
      v28 = NtfsAllocateRestartTableFromIndex(*(_QWORD *)(v6 + 4928), *(unsigned __int16 *)(a3 + 12));
      v65 = v28;
      ExReleaseResourceLite(*(PERESOURCE *)(v6 + 4928));
      v28[10] = RestartTableFromIndex[1];
      v28[7] = RestartTableFromIndex[2];
      v29 = (_DWORD)RestartTableFromIndex + 16;
      *((_QWORD *)v28 + 1) = *((_QWORD *)RestartTableFromIndex + 2);
      *((_QWORD *)v28 + 2) = *((_QWORD *)RestartTableFromIndex + 3);
      v28[1] = v24;
      PoolWithTag = v56;
    }
    *((_QWORD *)RestartTableFromIndex + 4) = PoolWithTag;
    v30 = *(_QWORD **)(v6 + 4944);
    if ( *v30 != v6 + 4936 )
      __fastfail(3u);
    *(_QWORD *)PoolWithTag = v6 + 4936;
    *((_QWORD *)PoolWithTag + 1) = v30;
    *v30 = PoolWithTag;
    *(_QWORD *)(v6 + 4944) = PoolWithTag;
    *(_QWORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 40LL) = 0LL;
    *(_BYTE *)(*((_QWORD *)RestartTableFromIndex + 4) + 20LL) = 0;
    *(_WORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 32LL) = 0;
    *(_WORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 34LL) = 0;
    ExReleaseResourceLite((PERESOURCE)(v6 + 832));
    v31 = v29;
    v7 = a1;
    PrerestartScb = NtfsCreatePrerestartScb(a1, v6, v31, RestartTableFromIndex[2], 0LL, RestartTableFromIndex[1], 1);
    *a4 = PrerestartScb;
    if ( (*(_DWORD *)(PrerestartScb + 184) & 0x20) == 0 )
      _InterlockedOr((volatile signed __int32 *)(*a4 + 184), 0x20u);
    ExAcquireResourceSharedLite((PERESOURCE)(v6 + 832), 1u);
    v33 = *(unsigned __int16 **)(v6 + 1040);
    if ( (v33[3] & 1) != 0 )
      v34 = (__int64)v33 + (v55 - 1) * *v33 + 24;
    else
      v34 = (__int64)v33 + v55;
    *(_QWORD *)(*(_QWORD *)(v34 + 32) + 24LL) = *a4;
    *(_DWORD *)(*(_QWORD *)(*a4 + 272) + 8LL) = *(_DWORD *)(*(_QWORD *)(v34 + 32) + 16LL);
    *(_DWORD *)(*(_QWORD *)(*a4 + 272) + 4LL) = v55;
    ExReleaseResourceLite((PERESOURCE)(v6 + 832));
    v5 = a3;
  }
  else if ( *(_DWORD *)(v6 + 4900) )
  {
    v7 = a1;
  }
  else
  {
    ExAcquireResourceSharedLite((PERESOURCE)(v6 + 832), 1u);
    v36 = *(unsigned __int16 **)(v6 + 1040);
    if ( (v36[3] & 1) != 0 )
      v35 = (v8 - 1) * *v36 + 24LL;
    else
      v35 = v8;
    *a4 = *(_QWORD *)(*(_QWORD *)((char *)v36 + v35 + 32) + 24LL);
    ExReleaseResourceLite((PERESOURCE)(v6 + 832));
    v7 = a1;
  }
LABEL_14:
  if ( (*(_DWORD *)(v6 + 4) & 0x10) == 0 )
    goto LABEL_15;
  if ( !*(_WORD *)(v5 + 14) )
    goto LABEL_15;
  *(_QWORD *)v57 = 0LL;
  *(_QWORD *)v58 = 0LL;
  v61 = 0LL;
  v37 = NtfsLookupNtfsMcbEntryWithSyncFlag(
          *a4 + 384,
          *(_QWORD *)(v5 + 24),
          (LONGLONG *)v57,
          (LONGLONG *)v58,
          0LL,
          &v61,
          0LL,
          0LL);
  if ( v37 )
  {
    if ( *(_QWORD *)v57 != -1LL && v58[0] >= (unsigned int)*(unsigned __int16 *)(v5 + 14) )
      goto LABEL_15;
  }
  v38 = 0;
  v39 = *(_DWORD *)(v6 + 404);
  v40 = *(_DWORD *)(v5 + 24) & (v39 - 1);
  v41 = *(_QWORD *)(v5 + 24) & -v39;
  if ( !v37 )
  {
    v63 = 0LL;
    v60 = 0LL;
    if ( !v40 || !NtfsLookupLastNtfsMcbEntry(*a4 + 384, &v60, &v63) || v60 < v41 )
      goto LABEL_66;
LABEL_65:
    v38 = 1;
    goto LABEL_66;
  }
  if ( *(_QWORD *)v57 != -1LL || v40 + v58[0] < v39 || v40 + v58[0] > (unsigned int)v61 )
    goto LABEL_65;
LABEL_66:
  FileOffset.QuadPart = v41 << *(_BYTE *)(v6 + 488);
  if ( v38 )
  {
    IoStatus = 0LL;
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a4 + 272) + 16LL), &FileOffset, 0x1000u, &IoStatus);
    NtfsNormalizeAndCleanupTransaction(v7, (NTSTATUS *)&IoStatus.0);
    if ( !NtfsPurgeCacheSection(v7, (_QWORD *)*a4, &FileOffset, 0x1000u, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v7, 3221225701LL, 1971363LL);
      NtfsRaiseStatusInternal(v7, -1073741595, 0, 0, 1971363LL);
    }
  }
LABEL_15:
  v15 = *(_QWORD *)(v5 + 24);
  v16 = (v15 + 1) << *(_BYTE *)(v6 + 488);
  v17 = 0;
  v69 = 0;
  if ( *(_WORD *)(v5 + 14) )
  {
    while ( 1 )
    {
      v18 = v17;
      v19 = *(_QWORD *)(v5 + 8LL * v17 + 32);
      if ( v19 )
      {
        v20 = *a4;
        if ( (*(_DWORD *)(*(_QWORD *)(*a4 + 168) + 8LL) > 1u
           || v16 >= (unsigned int)(4 * *(_DWORD *)(v6 + 360))
           || *(_DWORD *)(v20 + 240) != 128)
          && !(unsigned __int8)NtfsAddNtfsMcbEntry(v20 + 384, v15, v19, 1uLL, 0, 1) )
        {
          do
            NtfsRemoveNtfsMcbEntry((_QWORD *)(*a4 + 384), v15, 1uLL);
          while ( !(unsigned __int8)NtfsAddNtfsMcbEntry(*a4 + 384, v15, *(_QWORD *)(v5 + 8 * v18 + 32), 1uLL, 0, 1) );
          v6 = a2;
        }
      }
      if ( v16 <= *(_QWORD *)(*a4 + 24) )
        goto LABEL_21;
      *(_QWORD *)(*a4 + 24) = v16;
      v42 = *a4;
      v43 = *(_DWORD *)(*a4 + 184);
      if ( (v43 & 0x20000) != 0 && *(_QWORD *)(v42 + 32) < v16 )
      {
        v44 = v16;
        if ( v16 >= *(_QWORD *)(v42 + 448) )
          v44 = *(_QWORD *)(v42 + 448);
        if ( v44 > *(_QWORD *)(v42 + 40) )
          break;
      }
LABEL_98:
      *(_QWORD *)(*a4 + 32) = v16;
      v49 = *a4;
      if ( (*(_DWORD *)(*a4 + 184) & 0x200) != 0 )
        v49 = *a4;
      v50 = *(_DWORD *)(v49 + 184);
      if ( (v50 & 0x20000) == 0 )
        goto LABEL_115;
      v51 = *(_QWORD *)(v49 + 448);
      if ( v51 < v16 )
      {
        v52 = (*(_DWORD *)(v49 + 184) & 0x200) == 0;
        goto LABEL_112;
      }
      if ( *(_QWORD *)(v49 + 40) <= v16 )
        goto LABEL_115;
      if ( *(_QWORD *)(*(_QWORD *)(v49 + 272) + 16LL) && v16 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v53 = (v16 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v53 < v51 )
        {
          if ( (v50 & 0x200) != 0 )
            v49 = *a4;
          *(_QWORD *)(v49 + 448) = v53;
        }
        goto LABEL_115;
      }
      if ( (v50 & 0x200) != 0 )
      {
        v52 = v51 == v16;
LABEL_112:
        if ( !v52 )
          v49 = *a4;
      }
      *(_QWORD *)(v49 + 448) = v16;
LABEL_115:
      *(_QWORD *)(*a4 + 40) = v16;
      v54 = *(_FILE_OBJECT **)(*a4 + 264);
      if ( v54 )
        NtfsSetCcFileSizes(v54, *a4, (struct _CC_FILE_SIZES *)(*a4 + 24));
LABEL_21:
      v17 = v69 + 1;
      v69 = v17;
      ++v15;
      v16 += *(unsigned int *)(v6 + 356);
      if ( v17 >= *(unsigned __int16 *)(v5 + 14) )
        goto LABEL_22;
    }
    if ( (v43 & 0x200) != 0 )
      v42 = *a4;
    v45 = *(_DWORD *)(v42 + 184);
    if ( (v45 & 0x20000) != 0 )
    {
      v46 = *(_QWORD *)(v42 + 448);
      if ( v46 < v44 )
      {
        v47 = (*(_DWORD *)(v42 + 184) & 0x200) == 0;
        goto LABEL_94;
      }
      if ( *(_QWORD *)(v42 + 40) > v44 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v42 + 272) + 16LL) && v44 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v48 = (v44 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v48 < v46 )
          {
            if ( (v45 & 0x200) != 0 )
              v42 = *a4;
            *(_QWORD *)(v42 + 448) = v48;
          }
          goto LABEL_97;
        }
        if ( (v45 & 0x200) == 0 )
          goto LABEL_96;
        v47 = v46 == v44;
LABEL_94:
        if ( !v47 )
          v42 = *a4;
LABEL_96:
        *(_QWORD *)(v42 + 448) = v44;
      }
    }
LABEL_97:
    *(_QWORD *)(*a4 + 40) = v44;
    goto LABEL_98;
  }
LABEL_22:
  if ( !*(_QWORD *)(*a4 + 264) )
  {
    NtfsCreateInternalAttributeStream(a1, *a4, 1, 0, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x10) != 0 )
      CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*a4 + 264), 1u, 1u);
  }
}
