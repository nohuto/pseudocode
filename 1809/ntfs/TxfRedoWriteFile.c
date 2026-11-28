/*
 * XREFs of TxfRedoWriteFile @ 0x1C023F5A4
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0241998 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C002C968 (NtfsAcquireScbPagingResourceExclusive.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1C00557E4 (NtfsAcquireScbPagingResourceShared.c)
 *     TxfDirectlyAllocateTopsRange @ 0x1C00559C8 (TxfDirectlyAllocateTopsRange.c)
 *     TxfExtendTopsStream @ 0x1C0055B0C (TxfExtendTopsStream.c)
 *     TxfIoSetInformation @ 0x1C0058548 (TxfIoSetInformation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsZeroData @ 0x1C0128450 (NtfsZeroData.c)
 *     TxfOpenFileCheckId @ 0x1C022B93C (TxfOpenFileCheckId.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C022ED70 (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfFreeTopsRange @ 0x1C022F308 (TxfFreeTopsRange.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C0238F54 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoWriteFile(_QWORD *a1, __int64 *a2, __int64 a3, CLFS_LSN *a4)
{
  __int64 *v7; // rbx
  __int64 v8; // r12
  __int64 v9; // r14
  _QWORD *v10; // r13
  const CLFS_LSN *v11; // rdx
  __int64 v12; // r14
  __int64 v13; // rcx
  __int64 v14; // r14
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 i; // rcx
  __int64 v20; // rdx
  __int64 v21; // rdi
  int v22; // ebx
  __int64 v23; // r12
  unsigned int *v24; // r14
  __int64 v25; // rdi
  unsigned __int64 v26; // rcx
  ULONG v27; // edi
  ULONG v28; // r12d
  __int64 v29; // r14
  __int64 v30; // r10
  unsigned __int64 v31; // rax
  unsigned __int64 j; // rcx
  unsigned __int64 v33; // r14
  __int64 v34; // r14
  LARGE_INTEGER v35; // rax
  LARGE_INTEGER v36; // rdx
  unsigned __int64 k; // rcx
  ULONG v38; // r9d
  __int64 v39; // r12
  CLFS_LSN *inserted; // rdx
  __int64 *v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rcx
  __int64 v44; // rdx
  _QWORD *v45; // rax
  __int64 *v46; // rcx
  __int64 **v47; // rdx
  __int64 v48; // r14
  __int64 v49; // rbx
  LARGE_INTEGER *v50; // rdx
  __int64 v51; // r9
  __int64 v52; // rcx
  __int64 v53; // r13
  ULONG v54; // ebx
  ULONG v55; // r12d
  __int64 v56; // r14
  signed __int64 *v57; // rsi
  int v58; // r9d
  __int64 v59; // rdi
  signed __int64 v60; // r8
  bool v61; // zf
  signed __int64 v62; // rbx
  signed __int64 v63; // rdx
  __int64 *v64; // r8
  __int64 m; // rcx
  __int64 v66; // rax
  char v67; // [rsp+51h] [rbp-167h] BYREF
  BOOLEAN v68; // [rsp+52h] [rbp-166h]
  _BYTE Timeout[13]; // [rsp+53h] [rbp-165h]
  LARGE_INTEGER v70; // [rsp+60h] [rbp-158h] BYREF
  __int64 *v71; // [rsp+68h] [rbp-150h]
  signed __int64 v72; // [rsp+70h] [rbp-148h]
  LARGE_INTEGER v73; // [rsp+78h] [rbp-140h] BYREF
  BOOLEAN NewElement[4]; // [rsp+80h] [rbp-138h] BYREF
  int v75; // [rsp+84h] [rbp-134h]
  int v76; // [rsp+88h] [rbp-130h]
  __int64 v77; // [rsp+90h] [rbp-128h]
  PVOID Bcb; // [rsp+98h] [rbp-120h] BYREF
  PVOID v79; // [rsp+A0h] [rbp-118h] BYREF
  int v80; // [rsp+A8h] [rbp-110h]
  PVOID Src; // [rsp+B0h] [rbp-108h] BYREF
  signed __int64 *v82; // [rsp+B8h] [rbp-100h] BYREF
  NTSTATUS Status[2]; // [rsp+C0h] [rbp-F8h]
  __int64 *v84; // [rsp+C8h] [rbp-F0h]
  int v85; // [rsp+D0h] [rbp-E8h]
  PVOID v86; // [rsp+D8h] [rbp-E0h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+E0h] [rbp-D8h] BYREF
  _FILE_OBJECT *v88; // [rsp+E8h] [rbp-D0h] BYREF
  CLFS_LSN *plsn1; // [rsp+F0h] [rbp-C8h]
  PVOID v90[2]; // [rsp+F8h] [rbp-C0h] BYREF
  int v91; // [rsp+108h] [rbp-B0h]
  ULONG DeleteCount[3]; // [rsp+10Ch] [rbp-ACh] BYREF
  PVOID RestartKey[3]; // [rsp+118h] [rbp-A0h] BYREF
  __int64 v94; // [rsp+130h] [rbp-88h] BYREF
  unsigned __int64 MatchData; // [rsp+138h] [rbp-80h] BYREF
  __int64 v96; // [rsp+140h] [rbp-78h]
  unsigned int v97; // [rsp+150h] [rbp-68h]
  __int16 v98; // [rsp+154h] [rbp-64h]
  char v99; // [rsp+156h] [rbp-62h]
  ULONG v100; // [rsp+158h] [rbp-60h]

  plsn1 = a4;
  v84 = a2;
  RestartKey[1] = a1;
  Bcb = 0LL;
  v79 = 0LL;
  v90[0] = 0LL;
  v76 = 0;
  v68 = 0;
  *(_WORD *)Timeout = 0;
  *(_QWORD *)&Timeout[5] = 0LL;
  v71 = (__int64 *)a2[26];
  RestartKey[2] = v71;
  v7 = v71 + 35;
  v90[1] = v71 + 35;
  v77 = 0LL;
  v8 = *(unsigned int *)(a3 + 112);
  v75 = *(_DWORD *)(a3 + 112);
  LODWORD(v72) = 0;
  v67 = 0;
  if ( (int)TxfOpenFileCheckId(
              (__int64)a1,
              a2,
              a3,
              (__int64 *)(a3 + 80),
              (unsigned __int16 *)(a3 + 96),
              2,
              0,
              &v67,
              &v94,
              &v88) < 0 )
    goto LABEL_102;
  v9 = *((_QWORD *)v88 + 3);
  *(_QWORD *)&Timeout[5] = v9;
  v10 = (_QWORD *)v9;
  NtfsAcquireExclusiveScbEx(a1, v9, 0);
  v11 = *(const CLFS_LSN **)(v9 + 168);
  if ( v67 )
  {
    if ( !ClfsLsnLess(a4, v11 + 30) && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3241110LL);
    goto LABEL_102;
  }
  if ( ClfsLsnLess(a4, v11 + 32) )
    goto LABEL_102;
  v12 = *(_QWORD *)&Timeout[5];
  TxfRebuildTxfStructuresForRecovery((__int64)a1, *(__int64 *)&Timeout[5], (__int64)v84, 0LL);
  v13 = *(_QWORD *)(v12 + 512);
  v77 = *(_QWORD *)(v13 + 56);
  if ( !*(_QWORD *)(v13 + 88) )
    *(_QWORD *)(v13 + 88) = v12;
  v14 = *(_QWORD *)&Timeout[5];
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)&Timeout[5] + 168LL), 0);
  if ( (*(_DWORD *)(a3 + 120) & 1) == 0 && *(_QWORD *)(v14 + 32) < v8 + *(_QWORD *)(a3 + 104) )
  {
    if ( ClfsLsnLess(plsn1, (const CLFS_LSN *)(*(_QWORD *)(v14 + 168) + 240LL)) )
    {
      v17 = *(_QWORD *)(a3 + 104);
      v18 = *(_QWORD *)(v14 + 32);
      if ( v17 >= v18 )
        goto LABEL_102;
      if ( v17 + v8 > v18 )
      {
        LODWORD(v8) = v18 - v17;
        v75 = v18 - v17;
        v91 = v18 - v17;
      }
    }
    if ( *(_QWORD *)(v14 + 32) < (signed __int64)(*(_QWORD *)(a3 + 104) + (unsigned int)v8) )
    {
      v82 = (signed __int64 *)(*(_QWORD *)(a3 + 104) + (unsigned int)v8);
      Status[0] = TxfIoSetInformation((__int64)a1, v88, v15, v16, &v82);
      if ( Status[0] )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)Status[0], 3241247LL);
        ExRaiseStatus(Status[0]);
      }
    }
  }
  v76 = NtfsAcquireScbPagingResourceExclusive((__int64)a1, *(__int64 *)&Timeout[5], 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)v7[11], 1u);
  Timeout[0] = 1;
  v68 = NtfsAcquireScbPagingResourceShared((__int64)a1, *v7);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v85 = i;
    if ( (unsigned int)i >= 2 )
      break;
    v20 = a1[i + 5];
    if ( !v20 || v20 == *(_QWORD *)(*v7 + 168) )
    {
      a1[(unsigned int)i + 5] = *(_QWORD *)(*v7 + 168);
      break;
    }
  }
  NtfsCreateInternalAttributeStream((__int64)a1, *(__int64 *)&Timeout[5], 0, 0, 0LL, 0LL);
  if ( (*(_BYTE *)a3 & 2) == 0 || (*(_BYTE *)(a3 + 158) & 2) == 0 )
  {
LABEL_62:
    if ( (*(_DWORD *)(a3 + 120) & 1) == 0 )
    {
      v41 = v71;
      KeWaitForSingleObject((PVOID)(v71[3] + 856), Executive, 0, 0, 0LL);
      v42 = *(_QWORD *)&Timeout[5];
      ExAcquireResourceExclusiveLite(
        *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&Timeout[5] + 168LL) + 320LL) + 136LL),
        1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v42 + 168) + 320LL) + 120LL)) )
      {
        *(CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v42 + 168) + 320LL) + 120LL) = *plsn1;
        v43 = *(_QWORD *)(*(_QWORD *)(v42 + 168) + 320LL) + 104LL;
        v44 = *(_QWORD *)v43;
        v45 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v42 + 168) + 320LL) + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v43 + 8LL) != v43
          || *v45 != v43
          || (*v45 = v44,
              *(_QWORD *)(v44 + 8) = v45,
              v46 = (__int64 *)(*(_QWORD *)(*(_QWORD *)(v42 + 168) + 320LL) + 104LL),
              v47 = (__int64 **)v41[80],
              *v47 != v41 + 79) )
        {
          __fastfail(3u);
        }
        *v46 = (__int64)(v41 + 79);
        v46[1] = (__int64)v47;
        *v47 = v46;
        v41[80] = (__int64)v46;
      }
      KeReleaseMutex((PRKMUTEX)(v41[3] + 856), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v42 + 168) + 320LL) + 136LL));
      DeleteCount[1] = 0;
      v48 = *(_QWORD *)&Timeout[5];
      v49 = *(_QWORD *)&Timeout[5] + 512LL;
      v84 = (__int64 *)(*(_QWORD *)&Timeout[5] + 512LL);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&Timeout[5] + 512LL) + 24LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&Timeout[5]
                                                                                              + 512LL)
                                                                                  + 24LL);
      v50 = (LARGE_INTEGER *)(a3 + 104);
      v82 = (signed __int64 *)(v48 + 40);
      v51 = *(_QWORD *)(v48 + 40);
      v52 = *(_QWORD *)(a3 + 104);
      if ( v52 > v51 )
      {
        if ( !NtfsZeroData((__int64)a1, v48, *(_FILE_OBJECT **)(v48 + 264), v51, v52 - v51) )
        {
          *(_DWORD *)(*(_QWORD *)v49 + 24LL) = *(_DWORD *)(*(_QWORD *)v49 + 24LL);
          *(_QWORD *)(v10[64] + 96LL) = v10[5];
          *(_QWORD *)(v10[64] + 104LL) = v10[4];
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 3241783LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 3241783LL);
        }
        *(_QWORD *)(v10[64] + 96LL) = v10[5];
        *(_QWORD *)(v10[64] + 104LL) = v10[4];
        v52 = *(_QWORD *)(a3 + 104);
        v50 = (LARGE_INTEGER *)(a3 + 104);
      }
      v53 = (unsigned int)v8;
      if ( ((v52 ^ (v52 + (unsigned int)v8 - 1LL)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
      {
        v54 = 0x40000 - (v52 & 0x3FFFF);
        CcPreparePinWrite(*(PFILE_OBJECT *)(*(_QWORD *)&Timeout[5] + 264LL), v50, v54, 0, 0x43u, v90, &Src);
        memmove(Src, (const void *)(a3 + *(unsigned int *)(a3 + 116)), v54);
        v52 = *(_QWORD *)(a3 + 104);
      }
      else
      {
        v54 = v72;
      }
      v70.QuadPart = v54 + v52;
      v55 = v8 - v54;
      v56 = *(_QWORD *)&Timeout[5];
      CcPreparePinWrite(*(PFILE_OBJECT *)(*(_QWORD *)&Timeout[5] + 264LL), &v70, v55, 0, 0x43u, &v79, &Src);
      memmove(Src, (const void *)(a3 + v54 + (unsigned __int64)*(unsigned int *)(a3 + 116)), v55);
      v72 = v53 + *(_QWORD *)(a3 + 104);
      v57 = v82;
      if ( *v82 >= v72 )
        goto LABEL_101;
      if ( (*(_DWORD *)(v56 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3241862LL);
      v58 = *(_DWORD *)(v56 + 184);
      if ( (v58 & 0x20000) != 0 )
      {
        v59 = *(_QWORD *)&Timeout[5];
        v60 = *(_QWORD *)(*(_QWORD *)&Timeout[5] + 448LL);
        if ( v60 < v72 )
        {
          v61 = (*(_DWORD *)(v56 + 184) & 0x200) == 0;
          goto LABEL_96;
        }
        if ( *v57 > v72 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&Timeout[5] + 272LL) + 16LL) && v72 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v62 = (v72 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v62 < v60 )
            {
              if ( (v58 & 0x200) != 0 && v60 != v62 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3241862LL);
              *(_QWORD *)(v59 + 448) = v62;
            }
            goto LABEL_100;
          }
          if ( (v58 & 0x200) == 0 )
            goto LABEL_99;
          v61 = v60 == v72;
LABEL_96:
          if ( !v61 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3241862LL);
LABEL_99:
          *(_QWORD *)(v59 + 448) = v72;
        }
      }
LABEL_100:
      v63 = v72;
      *v57 = v72;
      v64 = v84;
      *(_QWORD *)(*v84 + 96) = v63;
      *(_QWORD *)(*v64 + 104) = *(_QWORD *)(*(_QWORD *)&Timeout[5] + 32LL);
      *(_DWORD *)(*v64 + 24) = *(_DWORD *)(*v64 + 24);
LABEL_101:
      NtfsCheckpointCurrentTransaction((__int64)a1);
    }
LABEL_102:
    v29 = (__int64)v71;
    goto LABEL_103;
  }
  v82 = (signed __int64 *)(*(_QWORD *)(a3 + 136) << 12);
  v21 = (__int64)v71;
  while ( *((unsigned int *)v7 + 6) < *(_QWORD *)(a3 + 136) + (unsigned __int64)*(unsigned int *)(a3 + 152) )
    TxfExtendTopsStream(a1, v21, *((_DWORD *)v7 + 10) + 64);
  v22 = *(_DWORD *)(a3 + 160);
  v80 = v22;
  v73.QuadPart = *(_QWORD *)(a3 + 128) << 12;
  while ( 1 )
  {
    MatchData = (unsigned __int64)v73.QuadPart >> 12;
    v97 = (unsigned int)(v22 + 4095) >> 12;
    RestartKey[0] = 0LL;
    v23 = v77;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v77 + 256));
    v24 = (unsigned int *)RtlEnumerateGenericTableLikeADirectory(
                            (PRTL_AVL_TABLE)(v23 + 152),
                            (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                            &MatchData,
                            0,
                            RestartKey,
                            DeleteCount,
                            &MatchData);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v23 + 256));
    if ( !v24 )
      break;
    v25 = *(_QWORD *)v24;
    if ( *(_QWORD *)v24 > MatchData )
    {
      v27 = ((_DWORD)v25 << 12) - v73.LowPart;
      goto LABEL_38;
    }
    v26 = v25 + v24[6];
    if ( v26 >= MatchData + v97 )
      goto LABEL_61;
    v73.QuadPart = v26 << 12;
    v22 = (*(_DWORD *)(a3 + 128) << 12) + *(_DWORD *)(a3 + 160) - ((_DWORD)v26 << 12);
LABEL_60:
    v80 = v22;
    if ( !v22 )
    {
LABEL_61:
      LODWORD(v8) = v75;
      goto LABEL_62;
    }
  }
  v27 = v22;
LABEL_38:
  if ( !v27 )
  {
LABEL_59:
    v22 -= v27;
    goto LABEL_60;
  }
  v28 = (v27 + 4095) & 0xFFFFF000;
  FileOffset.QuadPart = (LONGLONG)v82 + v73.QuadPart - (*(_QWORD *)(a3 + 128) << 12);
  v29 = (__int64)v71;
  v30 = v71[35];
  if ( FileOffset.QuadPart + v28 <= *(_QWORD *)(v30 + 40) )
  {
    CcMapData(*(PFILE_OBJECT *)(v30 + 264), &FileOffset, v28, 0x41u, &Bcb, &v86);
    v67 = 1;
    v31 = 0LL;
    v70.QuadPart = 0LL;
    for ( j = 0LL; ; j += 512LL )
    {
      v33 = v27;
      *(_QWORD *)Status = v27;
      if ( j >= v27 )
        break;
      if ( *((unsigned __int8 *)v86 + v31) != *(_WORD *)(a3 + 156) )
      {
        v67 = 0;
        v34 = *(_QWORD *)&Timeout[5];
        if ( *(_QWORD *)(*(_QWORD *)&Timeout[5] + 40LL) < (unsigned __int64)v27 + v73.QuadPart )
          goto LABEL_102;
        CcPinMappedData(*(PFILE_OBJECT *)(v71[35] + 264), &FileOffset, v28, 3u, &Bcb);
        CcMapData(*(PFILE_OBJECT *)(v34 + 264), &v73, v27, 0x41u, &v79, &Src);
        v70.QuadPart = 0LL;
        v35.QuadPart = 0LL;
        v33 = *(_QWORD *)Status;
        while ( v35.QuadPart < *(_QWORD *)Status )
        {
          v35.QuadPart += 512LL;
          v70 = v35;
        }
        memmove(v86, Src, *(size_t *)Status);
        CcUnpinData(v79);
        v79 = 0LL;
        v36.QuadPart = 0LL;
        for ( k = 0LL; ; k = v70.QuadPart + 512 )
        {
          v70 = v36;
          if ( k >= v28 )
            break;
          *(_WORD *)((char *)v86 + v36.QuadPart) = *(_WORD *)(a3 + 156);
          v36.QuadPart = v70.QuadPart + 512;
        }
        break;
      }
      v31 = j + 512;
      v70.QuadPart = j + 512;
    }
    CcUnpinData(Bcb);
    Bcb = 0LL;
    MatchData = (unsigned __int64)v73.QuadPart >> 12;
    v97 = v28 >> 12;
    v96 = (unsigned int)((unsigned __int64)FileOffset.QuadPart >> 12);
    v100 = v27;
    v98 = *(_WORD *)(a3 + 156);
    v99 = 4;
    v38 = v28 >> 12;
    v39 = v77;
    TxfDirectlyAllocateTopsRange(v84[26], v77, (unsigned __int64)FileOffset.QuadPart >> 12, v38, Timeout[0]);
    Timeout[1] = 1;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v39 + 256));
    inserted = (CLFS_LSN *)RtlInsertElementGenericTableAvl(
                             (PRTL_AVL_TABLE)(v39 + 152),
                             &MatchData,
                             16 * (v97 - 1) + 52,
                             NewElement);
    if ( v67 )
    {
      inserted[2] = CLFS_LSN_INVALID_EXT;
      BYTE6(inserted[3].ullOffset) |= 0x20u;
    }
    else
    {
      inserted[2] = *plsn1;
    }
    BYTE6(inserted[3].ullOffset) |= 1u;
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v39 + 256));
    Timeout[1] = 0;
    if ( (*(_DWORD *)(a3 + 120) & 1) != 0 )
      TxfFlushUndoPriorToDiskWrite(a1, (__int64)v88, v73.QuadPart, v33);
    goto LABEL_59;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3241468LL);
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 30205, "Status", -1073741566);
LABEL_103:
  a1[45] = 0LL;
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v79 )
    CcUnpinData(v79);
  if ( v90[0] )
    CcUnpinData(v90[0]);
  if ( v76 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)&Timeout[5] + 16LL));
  if ( v68 )
  {
    for ( m = 0LL; ; m = (unsigned int)(m + 1) )
    {
      v66 = *(_QWORD *)(v29 + 280);
      if ( (unsigned int)m >= 2 )
        break;
      if ( a1[m + 5] == *(_QWORD *)(v66 + 168) )
        a1[m + 5] = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v66 + 16));
  }
  if ( Timeout[0] )
    ExReleaseResourceLite(*(PERESOURCE *)(v29 + 368));
  if ( Timeout[1] )
  {
    v70.QuadPart = v96 << 12;
    TxfFreeTopsRange(v29, v77, (unsigned __int64 *)&v70.QuadPart, v97 << 12, 14);
  }
}
