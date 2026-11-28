/*
 * XREFs of OpenAttributeForRestart @ 0x1C01E4314
 * Callers:
 *     DoAction @ 0x1C01E15D4 (DoAction.c)
 *     NtfsAbortTransaction @ 0x1C01E3CAC (NtfsAbortTransaction.c)
 *     PinAttributeForRestart @ 0x1C01E5734 (PinAttributeForRestart.c)
 *     PinMftRecordForRestart @ 0x1C01E57F8 (PinMftRecordForRestart.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C00060E0 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00065EC (NtfsAddNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000AD30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C000B1EC (NtfsAllocateRestartTableIndex.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000B9C4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsSetCcFileSizes @ 0x1C0014EFC (NtfsSetCcFileSizes.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0015604 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001ED74 (NtfsFreeRestartTableIndex.c)
 *     NtfsPurgeCacheSection @ 0x1C002328C (NtfsPurgeCacheSection.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C002B2E8 (NtfsAllocateRestartTableFromIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreatePrerestartScb @ 0x1C013EE3C (NtfsCreatePrerestartScb.c)
 */

void __fastcall OpenAttributeForRestart(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v5; // r13
  __int64 v6; // r14
  __int64 v7; // r12
  unsigned int v8; // ebx
  char v9; // r15
  struct _ERESOURCE *v10; // r9
  _LIST_ENTRY *Flink; // r10
  __int16 v12; // r11
  unsigned __int16 v13; // r8
  _QWORD *PoolWithTag; // r13
  __int64 v15; // rcx
  unsigned int RestartTableIndex; // eax
  __int64 v17; // r15
  unsigned __int16 *v18; // rax
  _DWORD *RestartTableFromIndex; // rbx
  __int64 v20; // rcx
  int v21; // ecx
  _DWORD *v22; // r13
  __int64 *v23; // r12
  _QWORD *v24; // rcx
  __int64 *v25; // r8
  volatile signed __int32 *PrerestartScb; // rax
  unsigned __int16 *v27; // rdx
  __int64 v28; // r8
  unsigned __int16 *v29; // rdx
  __int64 v30; // rax
  char v31; // r8
  char v32; // r15
  unsigned int v33; // edx
  int v34; // ecx
  LONGLONG v35; // rbx
  __int64 v36; // r12
  __int64 v37; // rbx
  unsigned int v38; // ecx
  bool i; // cf
  __int64 v40; // r15
  LONGLONG v41; // r8
  __int64 v42; // rcx
  _QWORD *v43; // rcx
  int v44; // edx
  __int64 v45; // r15
  _QWORD *v46; // rax
  int v47; // edx
  signed __int64 v48; // rcx
  signed __int64 v49; // r12
  _QWORD *v50; // rax
  int v51; // edx
  signed __int64 v52; // rcx
  bool v53; // zf
  signed __int64 v54; // r15
  _FILE_OBJECT *v55; // rcx
  unsigned int v56; // [rsp+54h] [rbp-A4h]
  _QWORD *v57; // [rsp+60h] [rbp-98h]
  __int64 v58; // [rsp+68h] [rbp-90h]
  int v59[2]; // [rsp+78h] [rbp-80h] BYREF
  LONGLONG v60; // [rsp+80h] [rbp-78h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-70h] BYREF
  LONGLONG v62; // [rsp+90h] [rbp-68h] BYREF
  LONGLONG v63[2]; // [rsp+98h] [rbp-60h] BYREF
  LONGLONG v64; // [rsp+A8h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+B0h] [rbp-48h] BYREF
  unsigned int v69; // [rsp+118h] [rbp+20h]

  v5 = a3;
  v6 = a2;
  v7 = a1;
  v8 = 0;
  if ( *a4 )
    goto LABEL_39;
  v9 = 0;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4840), 1u);
  v10 = *(struct _ERESOURCE **)(v6 + 4840);
  Flink = v10[2].SystemResourcesList.Flink;
  v12 = HIWORD(Flink->Flink) & 1;
  v13 = *(_WORD *)(v5 + 12);
  if ( v12 )
  {
    if ( !v13 || v13 > WORD1(Flink->Flink) )
    {
LABEL_5:
      v9 = 1;
      goto LABEL_6;
    }
  }
  else if ( v13 < 0x18u
         || v13 >= LOWORD(Flink->Flink) * (unsigned int)WORD1(Flink->Flink) + 24
         || ((unsigned __int64)v13 - 24) % LOWORD(Flink->Flink) )
  {
    goto LABEL_5;
  }
  if ( v12 )
    v20 = (__int64)&Flink[1].Blink + (v13 - 1) * LOWORD(Flink->Flink);
  else
    v20 = (__int64)Flink + v13;
  if ( *(_DWORD *)v20 != -1 )
    goto LABEL_5;
  if ( *(_DWORD *)(v6 + 4812) )
  {
    *a4 = *(_QWORD *)(*(_QWORD *)(v20 + 32) + 24LL);
    v10 = *(struct _ERESOURCE **)(v6 + 4840);
  }
  else
  {
    v8 = *(_DWORD *)(v20 + 4);
  }
LABEL_6:
  ExReleaseResourceLite(v10);
  if ( v9 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
    v57 = PoolWithTag;
    memset(PoolWithTag, 0, 0x30uLL);
    *((_DWORD *)PoolWithTag + 4) = *(unsigned __int16 *)(a3 + 12);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v6 + 816), 1u);
    v15 = v6 + 816;
    if ( *(_DWORD *)(v6 + 4812) )
    {
      LODWORD(v17) = *(unsigned __int16 *)(a3 + 12);
      v56 = v17;
      RestartTableFromIndex = NtfsAllocateRestartTableFromIndex(v15, v17);
    }
    else
    {
      RestartTableIndex = NtfsAllocateRestartTableIndex(v15);
      v17 = RestartTableIndex;
      v56 = RestartTableIndex;
      v18 = *(unsigned __int16 **)(v6 + 1024);
      if ( (v18[3] & 1) != 0 )
        RestartTableFromIndex = (_DWORD *)((char *)v18 + ((_DWORD)v17 - 1) * (unsigned int)*v18 + 24);
      else
        RestartTableFromIndex = (_DWORD *)((char *)v18 + v17);
    }
    v21 = 128;
    if ( *(_WORD *)(a3 + 22) )
      v21 = 160;
    RestartTableFromIndex[2] = v21;
    RestartTableFromIndex[1] = *(unsigned __int16 *)(a3 + 22) << 9;
    *((_QWORD *)RestartTableFromIndex + 2) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 168LL) + 8LL);
    if ( *(_DWORD *)(v6 + 4812) )
    {
      v23 = (__int64 *)(RestartTableFromIndex + 4);
    }
    else
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v6 + 4840), 1u);
      v22 = NtfsAllocateRestartTableFromIndex(*(_QWORD *)(v6 + 4840), *(unsigned __int16 *)(a3 + 12));
      v63[1] = (LONGLONG)v22;
      ExReleaseResourceLite(*(PERESOURCE *)(v6 + 4840));
      v22[10] = RestartTableFromIndex[1];
      v22[7] = RestartTableFromIndex[2];
      v23 = (__int64 *)(RestartTableFromIndex + 4);
      *((_QWORD *)v22 + 1) = *((_QWORD *)RestartTableFromIndex + 2);
      *((_QWORD *)v22 + 2) = *((_QWORD *)RestartTableFromIndex + 3);
      v22[1] = v17;
      PoolWithTag = v57;
    }
    *((_QWORD *)RestartTableFromIndex + 4) = PoolWithTag;
    v24 = *(_QWORD **)(v6 + 4856);
    if ( *v24 != v6 + 4848 )
      __fastfail(3u);
    *PoolWithTag = v6 + 4848;
    PoolWithTag[1] = v24;
    *v24 = PoolWithTag;
    *(_QWORD *)(v6 + 4856) = PoolWithTag;
    *(_QWORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 40LL) = 0LL;
    *(_BYTE *)(*((_QWORD *)RestartTableFromIndex + 4) + 20LL) = 0;
    *(_WORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 32LL) = 0;
    *(_WORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 34LL) = 0;
    ExReleaseResourceLite((PERESOURCE)(v6 + 816));
    v25 = v23;
    v7 = a1;
    PrerestartScb = (volatile signed __int32 *)NtfsCreatePrerestartScb(
                                                 a1,
                                                 v6,
                                                 v25,
                                                 RestartTableFromIndex[2],
                                                 0LL,
                                                 RestartTableFromIndex[1],
                                                 1);
    *a4 = (__int64)PrerestartScb;
    _InterlockedOr(PrerestartScb + 46, 0x20u);
    ExAcquireResourceSharedLite((PERESOURCE)(v6 + 816), 1u);
    v27 = *(unsigned __int16 **)(v6 + 1024);
    if ( (v27[3] & 1) != 0 )
      v28 = (__int64)v27 + (v56 - 1) * *v27 + 24;
    else
      v28 = (__int64)v27 + v56;
    *(_QWORD *)(*(_QWORD *)(v28 + 32) + 24LL) = *a4;
    *(_DWORD *)(*(_QWORD *)(*a4 + 272) + 8LL) = *(_DWORD *)(*(_QWORD *)(v28 + 32) + 16LL);
    *(_DWORD *)(*(_QWORD *)(*a4 + 272) + 4LL) = v56;
    ExReleaseResourceLite((PERESOURCE)(v6 + 816));
    v5 = a3;
  }
  else if ( *(_DWORD *)(v6 + 4812) )
  {
    v7 = a1;
  }
  else
  {
    ExAcquireResourceSharedLite((PERESOURCE)(v6 + 816), 1u);
    v29 = *(unsigned __int16 **)(v6 + 1024);
    if ( (v29[3] & 1) != 0 )
      v30 = (v8 - 1) * *v29 + 24LL;
    else
      v30 = v8;
    *a4 = *(_QWORD *)(*(_QWORD *)((char *)v29 + v30 + 32) + 24LL);
    ExReleaseResourceLite((PERESOURCE)(v6 + 816));
    v7 = a1;
  }
LABEL_39:
  if ( (*(_DWORD *)(v6 + 4) & 0x10) != 0 )
  {
    if ( *(_WORD *)(v5 + 14) )
    {
      v31 = NtfsLookupNtfsMcbEntryWithSyncFlag(
              *a4 + 384,
              *(_QWORD *)(v5 + 24),
              (LONGLONG *)v59,
              &v60,
              0LL,
              v63,
              0LL,
              0LL);
      if ( !v31 || *(_QWORD *)v59 == -1LL || (unsigned int)v60 < *(unsigned __int16 *)(v5 + 14) )
      {
        v32 = 0;
        v33 = *(_DWORD *)(v6 + 396);
        v34 = *(_DWORD *)(v5 + 24) & (v33 - 1);
        v35 = *(_QWORD *)(v5 + 24) & -v33;
        if ( v31 )
        {
          if ( *(_QWORD *)v59 != -1LL || v34 + (int)v60 < v33 || (unsigned int)(v34 + v60) > LODWORD(v63[0]) )
            goto LABEL_52;
        }
        else if ( v34 && NtfsLookupLastNtfsMcbEntry(*a4 + 384, &v62, &v64) && v62 >= v35 )
        {
LABEL_52:
          v32 = 1;
        }
        FileOffset.QuadPart = v35 << *(_BYTE *)(v6 + 480);
        if ( v32 )
        {
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a4 + 272) + 16LL), &FileOffset, 0x1000u, &IoStatus);
          NtfsNormalizeAndCleanupTransaction(v7, (NTSTATUS *)&IoStatus.0);
          if ( !NtfsPurgeCacheSection(0LL, *a4, &FileOffset, 0x1000u, 0) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v7, 3221225701LL, 1971384LL);
            NtfsRaiseStatusInternal(v7, -1073741595, 0, 0, 1971384LL);
          }
        }
      }
    }
  }
  v36 = *(_QWORD *)(v5 + 24);
  v37 = (v36 + 1) << *(_BYTE *)(v6 + 480);
  v38 = 0;
  for ( i = *(_WORD *)(v5 + 14) != 0; ; i = v38 < *(unsigned __int16 *)(v5 + 14) )
  {
    v69 = v38;
    v58 = v36;
    if ( !i )
      break;
    v40 = v38;
    v41 = *(_QWORD *)(v5 + 8LL * v38 + 32);
    if ( v41 )
    {
      v42 = *a4;
      if ( (*(_DWORD *)(*(_QWORD *)(*a4 + 168) + 8LL) > 1u
         || v37 >= (unsigned int)(4 * *(_DWORD *)(v6 + 352))
         || *(_DWORD *)(v42 + 240) != 128)
        && !NtfsAddNtfsMcbEntry((_QWORD *)(v42 + 384), v36, v41, 1uLL, 0, 1) )
      {
        do
          NtfsRemoveNtfsMcbEntry((_QWORD *)(*a4 + 384), v36, 1uLL);
        while ( !NtfsAddNtfsMcbEntry((_QWORD *)(*a4 + 384), v36, *(_QWORD *)(v5 + 8 * v40 + 32), 1uLL, 0, 1) );
        v6 = a2;
      }
      v38 = v69;
    }
    if ( v37 > *(_QWORD *)(*a4 + 24) )
    {
      *(_QWORD *)(*a4 + 24) = v37;
      v43 = (_QWORD *)*a4;
      v44 = *(_DWORD *)(*a4 + 184);
      if ( (v44 & 0x20000) != 0 && v43[4] < v37 )
      {
        v45 = v37;
        if ( v37 >= v43[56] )
          v45 = v43[56];
        if ( v45 > v43[5] )
        {
          if ( (v44 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1971432LL);
          v46 = (_QWORD *)*a4;
          v47 = *(_DWORD *)(*a4 + 184);
          if ( (v47 & 0x20000) != 0 )
          {
            v48 = v46[56];
            if ( v48 < v45 )
            {
              if ( (v47 & 0x200) != 0 && NtfsStatusDebugFlags )
                goto LABEL_101;
              goto LABEL_102;
            }
            if ( v46[5] > v45 )
            {
              if ( !*(_QWORD *)(v46[34] + 16LL) || v45 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v47 & 0x200) != 0 && v48 != v45 && NtfsStatusDebugFlags )
LABEL_101:
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1971432LL);
LABEL_102:
                *(_QWORD *)(*a4 + 448) = v45;
              }
              else
              {
                v49 = (v45 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v49 < v48 )
                {
                  if ( (v47 & 0x200) != 0 && v48 != v49 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1971432LL);
                  *(_QWORD *)(*a4 + 448) = v49;
                }
                v36 = v58;
              }
            }
          }
          *(_QWORD *)(*a4 + 40) = v45;
        }
      }
      *(_QWORD *)(*a4 + 32) = v37;
      if ( (*(_DWORD *)(*a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1971433LL);
      v50 = (_QWORD *)*a4;
      v51 = *(_DWORD *)(*a4 + 184);
      if ( (v51 & 0x20000) != 0 )
      {
        v52 = v50[56];
        if ( v52 < v37 )
        {
          v53 = (*(_DWORD *)(*a4 + 184) & 0x200) == 0;
          goto LABEL_114;
        }
        if ( v50[5] > v37 )
        {
          if ( !*(_QWORD *)(v50[34] + 16LL) || v37 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v51 & 0x200) != 0 )
            {
              v53 = v52 == v37;
LABEL_114:
              if ( !v53 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1971433LL);
            }
            *(_QWORD *)(*a4 + 448) = v37;
          }
          else
          {
            v54 = (v37 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v54 < v52 )
            {
              if ( (v51 & 0x200) != 0 && v52 != v54 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1971433LL);
              *(_QWORD *)(*a4 + 448) = v54;
            }
          }
        }
      }
      *(_QWORD *)(*a4 + 40) = v37;
      v55 = *(_FILE_OBJECT **)(*a4 + 264);
      if ( v55 )
        NtfsSetCcFileSizes(v55, *a4, (struct _CC_FILE_SIZES *)(*a4 + 24));
      v38 = v69;
    }
    ++v38;
    ++v36;
    v37 += *(unsigned int *)(v6 + 348);
  }
  if ( !*(_QWORD *)(*a4 + 264) )
  {
    NtfsCreateInternalAttributeStream(a1, *a4, 1, 0, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x10) != 0 )
      CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*a4 + 264), 1u, 1u);
  }
}
