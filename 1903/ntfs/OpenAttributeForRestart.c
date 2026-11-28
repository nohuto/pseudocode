/*
 * XREFs of OpenAttributeForRestart @ 0x1C0123984
 * Callers:
 *     NtfsAbortTransaction @ 0x1C0122BCC (NtfsAbortTransaction.c)
 *     DoAction @ 0x1C012351C (DoAction.c)
 *     PinMftRecordForRestart @ 0x1C0123F78 (PinMftRecordForRestart.c)
 *     PinAttributeForRestart @ 0x1C0159D10 (PinAttributeForRestart.c)
 * Callees:
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0004848 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsSetCcFileSizes @ 0x1C0005BC8 (NtfsSetCcFileSizes.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0005E38 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0013560 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C0013B34 (NtfsAllocateRestartTableIndex.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0013C30 (NtfsAddNtfsMcbEntry.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00204F8 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0024474 (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C002D764 (NtfsAllocateRestartTableFromIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00B39F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreatePrerestartScb @ 0x1C015C858 (NtfsCreatePrerestartScb.c)
 */

void __fastcall OpenAttributeForRestart(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v5; // r13
  __int64 v6; // r14
  __int64 v7; // r12
  char v8; // r15
  unsigned int v9; // ebx
  struct _ERESOURCE *v10; // r9
  _LIST_ENTRY *Flink; // r10
  __int16 v12; // r11
  unsigned __int16 v13; // r8
  unsigned __int64 Flink_low; // r12
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r12
  __int64 v18; // rbx
  unsigned int v19; // ecx
  bool i; // cf
  __int64 v21; // r15
  LONGLONG v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  _QWORD *PoolWithTag; // r13
  __int64 v27; // rcx
  unsigned int RestartTableIndex; // eax
  __int64 v29; // r15
  unsigned __int16 *v30; // rax
  _DWORD *RestartTableFromIndex; // rbx
  _DWORD *v32; // r13
  _QWORD *v33; // rcx
  __int64 PrerestartScb; // rax
  unsigned __int16 *v35; // rdx
  __int64 v36; // r8
  unsigned __int16 *v37; // rdx
  __int64 v38; // rax
  char v39; // r8
  unsigned int v40; // edx
  int v41; // ecx
  LONGLONG v42; // rbx
  int v43; // r8d
  __int64 v44; // rcx
  _QWORD *v45; // rcx
  int v46; // edx
  __int64 v47; // r15
  _QWORD *v48; // rax
  int v49; // edx
  signed __int64 v50; // rcx
  bool v51; // zf
  signed __int64 v52; // r12
  _QWORD *v53; // rax
  int v54; // edx
  signed __int64 v55; // rcx
  bool v56; // zf
  signed __int64 v57; // r15
  _FILE_OBJECT *v58; // rcx
  unsigned int v59; // [rsp+40h] [rbp-B8h]
  unsigned int v60; // [rsp+54h] [rbp-A4h]
  _QWORD *v61; // [rsp+60h] [rbp-98h]
  __int64 v62; // [rsp+68h] [rbp-90h]
  int v63[2]; // [rsp+78h] [rbp-80h] BYREF
  LONGLONG v64; // [rsp+80h] [rbp-78h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-70h] BYREF
  LONGLONG v66; // [rsp+90h] [rbp-68h] BYREF
  LONGLONG v67; // [rsp+98h] [rbp-60h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+A0h] [rbp-58h] BYREF
  _DWORD *v69; // [rsp+B0h] [rbp-48h]
  LONGLONG v70[8]; // [rsp+B8h] [rbp-40h] BYREF
  unsigned int v74; // [rsp+118h] [rbp+20h]

  v5 = a3;
  v6 = a2;
  v7 = a1;
  v8 = 0;
  v9 = 0;
  if ( *a4 )
    goto LABEL_16;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4856), 1u);
  v10 = *(struct _ERESOURCE **)(v6 + 4856);
  Flink = v10[2].SystemResourcesList.Flink;
  v12 = HIWORD(Flink->Flink) & 1;
  v13 = *(_WORD *)(v5 + 12);
  if ( v12 )
  {
    if ( v13 && v13 <= WORD1(Flink->Flink) )
      goto LABEL_6;
  }
  else if ( v13 >= 0x18u )
  {
    Flink_low = LOWORD(Flink->Flink);
    if ( v13 < (unsigned int)Flink_low * WORD1(Flink->Flink) + 24 && !(((unsigned __int64)v13 - 24) % Flink_low) )
    {
LABEL_6:
      v15 = 1;
      goto LABEL_7;
    }
  }
  v15 = 0;
LABEL_7:
  if ( v15
    && (v12 ? (v16 = (__int64)&Flink[1].Blink + (v13 - 1) * LOWORD(Flink->Flink)) : (v16 = (__int64)Flink + v13),
        *(_DWORD *)v16 == -1) )
  {
    if ( *(_DWORD *)(v6 + 4828) )
    {
      *a4 = *(_QWORD *)(*(_QWORD *)(v16 + 32) + 24LL);
      v10 = *(struct _ERESOURCE **)(v6 + 4856);
    }
    else
    {
      v9 = *(_DWORD *)(v16 + 4);
    }
  }
  else
  {
    v8 = 1;
  }
  ExReleaseResourceLite(v10);
  if ( v8 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
    v61 = PoolWithTag;
    memset(PoolWithTag, 0, 0x30uLL);
    *((_DWORD *)PoolWithTag + 4) = *(unsigned __int16 *)(a3 + 12);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v6 + 824), 1u);
    v27 = v6 + 824;
    if ( *(_DWORD *)(v6 + 4828) )
    {
      LODWORD(v29) = *(unsigned __int16 *)(a3 + 12);
      v60 = v29;
      RestartTableFromIndex = NtfsAllocateRestartTableFromIndex(v27, v29);
    }
    else
    {
      RestartTableIndex = NtfsAllocateRestartTableIndex(v27);
      v29 = RestartTableIndex;
      v60 = RestartTableIndex;
      v30 = *(unsigned __int16 **)(v6 + 1032);
      if ( (v30[3] & 1) != 0 )
        RestartTableFromIndex = (_DWORD *)((char *)v30 + ((_DWORD)v29 - 1) * (unsigned int)*v30 + 24);
      else
        RestartTableFromIndex = (_DWORD *)((char *)v30 + v29);
    }
    if ( *(_WORD *)(a3 + 22) )
      RestartTableFromIndex[2] = 160;
    else
      RestartTableFromIndex[2] = 128;
    RestartTableFromIndex[1] = *(unsigned __int16 *)(a3 + 22) << 9;
    *((_QWORD *)RestartTableFromIndex + 2) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 192) + 168LL) + 8LL);
    if ( !*(_DWORD *)(v6 + 4828) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v6 + 4856), 1u);
      v32 = NtfsAllocateRestartTableFromIndex(*(_QWORD *)(v6 + 4856), *(unsigned __int16 *)(a3 + 12));
      v69 = v32;
      ExReleaseResourceLite(*(PERESOURCE *)(v6 + 4856));
      v32[10] = RestartTableFromIndex[1];
      v32[7] = RestartTableFromIndex[2];
      *((_QWORD *)v32 + 1) = *((_QWORD *)RestartTableFromIndex + 2);
      *((_QWORD *)v32 + 2) = *((_QWORD *)RestartTableFromIndex + 3);
      v32[1] = v29;
      PoolWithTag = v61;
    }
    *((_QWORD *)RestartTableFromIndex + 4) = PoolWithTag;
    v33 = *(_QWORD **)(v6 + 4872);
    if ( *v33 != v6 + 4864 )
      __fastfail(3u);
    *PoolWithTag = v6 + 4864;
    PoolWithTag[1] = v33;
    *v33 = PoolWithTag;
    *(_QWORD *)(v6 + 4872) = PoolWithTag;
    v8 = 0;
    *(_QWORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 40LL) = 0LL;
    *(_BYTE *)(*((_QWORD *)RestartTableFromIndex + 4) + 20LL) = 0;
    *(_WORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 32LL) = 0;
    *(_WORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 34LL) = 0;
    ExReleaseResourceLite((PERESOURCE)(v6 + 824));
    PrerestartScb = NtfsCreatePrerestartScb(
                      a1,
                      v6,
                      (int)RestartTableFromIndex + 16,
                      RestartTableFromIndex[2],
                      0LL,
                      RestartTableFromIndex[1],
                      1);
    *a4 = PrerestartScb;
    if ( (*(_DWORD *)(PrerestartScb + 184) & 0x20) == 0 )
      _InterlockedOr((volatile signed __int32 *)(*a4 + 184), 0x20u);
    ExAcquireResourceSharedLite((PERESOURCE)(v6 + 824), 1u);
    v35 = *(unsigned __int16 **)(v6 + 1032);
    if ( (v35[3] & 1) != 0 )
      v36 = (__int64)v35 + (v60 - 1) * *v35 + 24;
    else
      v36 = (__int64)v35 + v60;
    *(_QWORD *)(*(_QWORD *)(v36 + 32) + 24LL) = *a4;
    *(_DWORD *)(*(_QWORD *)(*a4 + 272) + 8LL) = *(_DWORD *)(*(_QWORD *)(v36 + 32) + 16LL);
    *(_DWORD *)(*(_QWORD *)(*a4 + 272) + 4LL) = v60;
    ExReleaseResourceLite((PERESOURCE)(v6 + 824));
    v5 = a3;
  }
  else
  {
    v8 = 0;
    if ( !*(_DWORD *)(v6 + 4828) )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v6 + 824), 1u);
      v37 = *(unsigned __int16 **)(v6 + 1032);
      if ( (v37[3] & 1) != 0 )
        v38 = (v9 - 1) * *v37 + 24LL;
      else
        v38 = v9;
      *a4 = *(_QWORD *)(*(_QWORD *)((char *)v37 + v38 + 32) + 24LL);
      ExReleaseResourceLite((PERESOURCE)(v6 + 824));
      v8 = 0;
    }
  }
  v7 = a1;
LABEL_16:
  if ( (*(_DWORD *)(v6 + 4) & 0x10) != 0 )
  {
    if ( *(_WORD *)(v5 + 14) )
    {
      v39 = NtfsLookupNtfsMcbEntryWithSyncFlag(
              *a4 + 384,
              *(_QWORD *)(v5 + 24),
              (LONGLONG *)v63,
              &v64,
              0LL,
              &v67,
              0LL,
              0LL,
              v59);
      if ( !v39 || *(_QWORD *)v63 == -1LL || (unsigned int)v64 < *(unsigned __int16 *)(v5 + 14) )
      {
        v40 = *(_DWORD *)(v6 + 404);
        v41 = *(_DWORD *)(v5 + 24) & (v40 - 1);
        v42 = *(_QWORD *)(v5 + 24) & -v40;
        if ( v39 )
        {
          if ( *(_QWORD *)v63 == -1LL && v41 + (int)v64 >= v40 && v41 + (int)v64 <= (unsigned int)v67 )
          {
LABEL_70:
            FileOffset.QuadPart = v42 << *(_BYTE *)(v6 + 488);
            if ( v8 )
            {
              IoStatus.Pointer = 0LL;
              IoStatus.Information = 0LL;
              CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a4 + 272) + 16LL), &FileOffset, 0x1000u, &IoStatus);
              NtfsNormalizeAndCleanupTransaction(v7, (NTSTATUS *)&IoStatus.0);
              if ( !CcPurgeCacheSection(
                      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a4 + 272) + 16LL),
                      &FileOffset,
                      0x1000u,
                      0) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(v7, 3221225701LL, 1971346LL);
                NtfsRaiseStatusInternal(v7, -1073741595, 0, 0, 1971346LL);
              }
            }
            goto LABEL_17;
          }
        }
        else if ( !v41 || !NtfsLookupLastNtfsMcbEntry(*a4 + 384, &v66, v70) || v66 < v42 )
        {
          goto LABEL_70;
        }
        v8 = 1;
        goto LABEL_70;
      }
    }
  }
LABEL_17:
  v17 = *(_QWORD *)(v5 + 24);
  v18 = (v17 + 1) << *(_BYTE *)(v6 + 488);
  v19 = 0;
  for ( i = *(_WORD *)(v5 + 14) != 0; ; i = v19 < *(unsigned __int16 *)(v5 + 14) )
  {
    v74 = v19;
    v62 = v17;
    if ( !i )
      break;
    v21 = v19;
    v22 = *(_QWORD *)(v5 + 8LL * v19 + 32);
    if ( v22 )
    {
      v23 = *a4;
      if ( (*(_DWORD *)(*(_QWORD *)(*a4 + 168) + 8LL) > 1u
         || v18 >= (unsigned int)(4 * *(_DWORD *)(v6 + 360))
         || *(_DWORD *)(v23 + 240) != 128)
        && !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(v23 + 384), v17, v22, 1uLL, 0, 1) )
      {
        do
          NtfsRemoveNtfsMcbEntry((_QWORD *)(*a4 + 384), v17, 1uLL);
        while ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                    (_QWORD *)(*a4 + 384),
                                    v17,
                                    *(_QWORD *)(v5 + 8 * v21 + 32),
                                    1uLL,
                                    0,
                                    1) );
        v6 = a2;
      }
      v19 = v74;
    }
    v24 = *a4;
    v25 = *(_QWORD *)(*a4 + 24);
    if ( v18 > v25 )
    {
      v43 = *(_DWORD *)(v24 + 184);
      v44 = *a4;
      if ( (v43 & 0x20000) != 0 && v25 > v18 && *(_QWORD *)(v24 + 448) > v18 )
      {
        if ( (v43 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1971393LL);
        *(_QWORD *)(*a4 + 448) = v18;
        v44 = *a4;
      }
      *(_QWORD *)(v44 + 24) = v18;
      v45 = (_QWORD *)*a4;
      v46 = *(_DWORD *)(*a4 + 184);
      if ( (v46 & 0x20000) != 0 && v45[4] < v18 )
      {
        v47 = v18;
        if ( v18 >= v45[56] )
          v47 = v45[56];
        if ( v47 > v45[5] )
        {
          if ( (v46 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1971394LL);
          v48 = (_QWORD *)*a4;
          v49 = *(_DWORD *)(*a4 + 184);
          if ( (v49 & 0x20000) != 0 )
          {
            v50 = v48[56];
            if ( v50 < v47 )
            {
              v51 = (*(_DWORD *)(*a4 + 184) & 0x200) == 0;
              goto LABEL_116;
            }
            if ( v48[5] > v47 )
            {
              if ( !*(_QWORD *)(v48[34] + 16LL) || v47 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v49 & 0x200) != 0 )
                {
                  v51 = v50 == v47;
LABEL_116:
                  if ( !v51 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1971394LL);
                }
                *(_QWORD *)(*a4 + 448) = v47;
              }
              else
              {
                v52 = (v47 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v52 < v50 )
                {
                  if ( (v49 & 0x200) != 0 && v50 != v52 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1971394LL);
                  *(_QWORD *)(*a4 + 448) = v52;
                }
                v17 = v62;
              }
            }
          }
          *(_QWORD *)(*a4 + 40) = v47;
        }
      }
      *(_QWORD *)(*a4 + 32) = v18;
      if ( (*(_DWORD *)(*a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1971395LL);
      v53 = (_QWORD *)*a4;
      v54 = *(_DWORD *)(*a4 + 184);
      if ( (v54 & 0x20000) != 0 )
      {
        v55 = v53[56];
        if ( v55 < v18 )
        {
          v56 = (*(_DWORD *)(*a4 + 184) & 0x200) == 0;
          goto LABEL_131;
        }
        if ( v53[5] > v18 )
        {
          if ( !*(_QWORD *)(v53[34] + 16LL) || v18 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v54 & 0x200) != 0 )
            {
              v56 = v55 == v18;
LABEL_131:
              if ( !v56 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1971395LL);
            }
            *(_QWORD *)(*a4 + 448) = v18;
          }
          else
          {
            v57 = (v18 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v57 < v55 )
            {
              if ( (v54 & 0x200) != 0 && v55 != v57 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1971395LL);
              *(_QWORD *)(*a4 + 448) = v57;
            }
          }
        }
      }
      *(_QWORD *)(*a4 + 40) = v18;
      v58 = *(_FILE_OBJECT **)(*a4 + 264);
      if ( v58 )
        NtfsSetCcFileSizes(v58, *a4, (struct _CC_FILE_SIZES *)(*a4 + 24));
      v19 = v74;
    }
    ++v19;
    ++v17;
    v18 += *(unsigned int *)(v6 + 356);
  }
  if ( !*(_QWORD *)(*a4 + 264) )
  {
    NtfsCreateInternalAttributeStream(a1, *a4, 1, 0, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x10) != 0 )
      CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*a4 + 264), 1u, 1u);
  }
}
