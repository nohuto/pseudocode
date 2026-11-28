/*
 * XREFs of TxfRedoWriteFile @ 0x1C024A88C
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C024CD04 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C002D034 (NtfsAcquireScbPagingResourceExclusive.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1C0055340 (NtfsAcquireScbPagingResourceShared.c)
 *     TxfDirectlyAllocateTopsRange @ 0x1C0055528 (TxfDirectlyAllocateTopsRange.c)
 *     TxfExtendTopsStream @ 0x1C005566C (TxfExtendTopsStream.c)
 *     TxfIoSetInformation @ 0x1C0058114 (TxfIoSetInformation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsZeroData @ 0x1C0146158 (NtfsZeroData.c)
 *     TxfOpenFileCheckId @ 0x1C02369B4 (TxfOpenFileCheckId.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0239E84 (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfFreeTopsRange @ 0x1C023A43C (TxfFreeTopsRange.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C0244128 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoWriteFile(_QWORD *a1, char **a2, __int64 a3, CLFS_LSN *a4)
{
  __int64 v8; // r12
  __int64 v9; // r13
  __int64 v10; // rdi
  __int64 v11; // r14
  __int64 v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 i; // rcx
  __int64 v20; // rdx
  __int64 v21; // r14
  int v22; // ebx
  __int64 v23; // r12
  unsigned int *v24; // rdi
  __int64 v25; // rcx
  unsigned __int64 v26; // rcx
  ULONG v27; // edi
  ULONG v28; // r12d
  unsigned __int64 v29; // rax
  unsigned __int64 j; // rcx
  unsigned __int64 v31; // r14
  __int64 v32; // r14
  LARGE_INTEGER v33; // rax
  LARGE_INTEGER v34; // rdx
  unsigned __int64 k; // rcx
  ULONG v36; // r9d
  __int64 v37; // r12
  CLFS_LSN *inserted; // rdx
  __int64 v39; // r14
  __int64 v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // rdx
  _QWORD *v43; // rax
  _QWORD *v44; // rdx
  _QWORD *v45; // r8
  __int64 v46; // r14
  __int64 v47; // r12
  LARGE_INTEGER *v48; // rdx
  _QWORD *v49; // rbx
  __int64 v50; // r9
  __int64 v51; // rcx
  ULONG v52; // ebx
  __int64 v53; // rdi
  ULONG v54; // ebx
  __int64 v55; // r14
  char **v56; // rsi
  int v57; // r9d
  __int64 v58; // rdi
  char *v59; // r8
  bool v60; // zf
  signed __int64 v61; // rbx
  char *v62; // rdx
  __int64 m; // rdx
  char v64; // [rsp+51h] [rbp-167h] BYREF
  BOOLEAN v65; // [rsp+52h] [rbp-166h]
  _BYTE Timeout[13]; // [rsp+53h] [rbp-165h]
  LARGE_INTEGER v67; // [rsp+60h] [rbp-158h] BYREF
  char *v68; // [rsp+68h] [rbp-150h]
  int v69; // [rsp+70h] [rbp-148h]
  LARGE_INTEGER v70; // [rsp+78h] [rbp-140h] BYREF
  __int64 v71; // [rsp+80h] [rbp-138h]
  BOOLEAN NewElement[4]; // [rsp+88h] [rbp-130h] BYREF
  int v73; // [rsp+8Ch] [rbp-12Ch]
  __int64 v74; // [rsp+90h] [rbp-128h]
  PVOID Bcb; // [rsp+98h] [rbp-120h] BYREF
  PVOID v76; // [rsp+A0h] [rbp-118h] BYREF
  NTSTATUS Status[2]; // [rsp+A8h] [rbp-110h]
  int v78; // [rsp+B0h] [rbp-108h]
  PVOID Src; // [rsp+B8h] [rbp-100h] BYREF
  PRTL_AVL_TABLE Table; // [rsp+C0h] [rbp-F8h] BYREF
  char **v81; // [rsp+C8h] [rbp-F0h]
  int v82; // [rsp+D0h] [rbp-E8h]
  PVOID v83; // [rsp+D8h] [rbp-E0h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+E0h] [rbp-D8h] BYREF
  _FILE_OBJECT *v85; // [rsp+E8h] [rbp-D0h] BYREF
  CLFS_LSN *plsn1; // [rsp+F0h] [rbp-C8h]
  PVOID v87[2]; // [rsp+F8h] [rbp-C0h] BYREF
  int v88; // [rsp+108h] [rbp-B0h]
  ULONG DeleteCount[3]; // [rsp+10Ch] [rbp-ACh] BYREF
  PVOID RestartKey[3]; // [rsp+118h] [rbp-A0h] BYREF
  __int64 v91; // [rsp+130h] [rbp-88h] BYREF
  _QWORD MatchData[7]; // [rsp+138h] [rbp-80h] BYREF

  plsn1 = a4;
  v81 = a2;
  RestartKey[1] = a1;
  Bcb = 0LL;
  v76 = 0LL;
  v87[0] = 0LL;
  v73 = 0;
  v65 = 0;
  *(_WORD *)Timeout = 0;
  *(_QWORD *)&Timeout[5] = 0LL;
  v8 = (__int64)a2[26];
  v71 = v8;
  RestartKey[2] = (PVOID)v8;
  v9 = v8 + 280;
  v87[1] = (PVOID)(v8 + 280);
  v74 = 0LL;
  v10 = *(unsigned int *)(a3 + 112);
  v69 = *(_DWORD *)(a3 + 112);
  LODWORD(v68) = 0;
  memset(MatchData, 0, 0x34uLL);
  v64 = 0;
  if ( (int)TxfOpenFileCheckId(
              (__int64)a1,
              (__int64)a2,
              a3,
              (__int64 *)(a3 + 80),
              (unsigned __int16 *)(a3 + 96),
              2,
              0,
              &v64,
              &v91,
              &v85) < 0 )
    goto LABEL_106;
  v11 = *((_QWORD *)v85 + 3);
  *(_QWORD *)&Timeout[5] = v11;
  NtfsAcquireExclusiveScbEx((__int64)a1, v11, 0);
  if ( v64 )
  {
    if ( !ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v11 + 168) + 232LL)) && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3241091LL);
    goto LABEL_106;
  }
  v12 = *(_QWORD *)&Timeout[5];
  if ( ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)&Timeout[5] + 168LL) + 248LL)) )
    goto LABEL_106;
  TxfRebuildTxfStructuresForRecovery((__int64)a1, v12, (__int64)v81, 0LL);
  v13 = *(_QWORD *)(v12 + 512);
  v74 = *(_QWORD *)(v13 + 56);
  if ( !*(_QWORD *)(v13 + 88) )
    *(_QWORD *)(v13 + 88) = v12;
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v12 + 168), 0);
  if ( (*(_DWORD *)(a3 + 120) & 1) == 0 )
  {
    v14 = *(_QWORD *)&Timeout[5];
    if ( *(_QWORD *)(*(_QWORD *)&Timeout[5] + 32LL) < v10 + *(_QWORD *)(a3 + 104) )
    {
      if ( ClfsLsnLess(plsn1, (const CLFS_LSN *)(*(_QWORD *)(v12 + 168) + 232LL)) )
      {
        v17 = *(_QWORD *)(a3 + 104);
        v18 = *(_QWORD *)(v14 + 32);
        if ( v17 >= v18 )
          goto LABEL_105;
        if ( v17 + v10 > v18 )
        {
          LODWORD(v10) = v18 - v17;
          v69 = v18 - v17;
          v88 = v18 - v17;
        }
      }
      if ( *(_QWORD *)(v14 + 32) < (signed __int64)(*(_QWORD *)(a3 + 104) + (unsigned int)v10) )
      {
        Table = (PRTL_AVL_TABLE)(*(_QWORD *)(a3 + 104) + (unsigned int)v10);
        Status[0] = TxfIoSetInformation((__int64)a1, v85, v15, v16, &Table);
        if ( Status[0] )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)Status[0], 3241228LL);
          ExRaiseStatus(Status[0]);
        }
      }
    }
    v8 = v71;
  }
  v73 = NtfsAcquireScbPagingResourceExclusive((__int64)a1, *(__int64 *)&Timeout[5], 1u);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 88), 1u);
  Timeout[0] = 1;
  v65 = NtfsAcquireScbPagingResourceShared((__int64)a1, *(_QWORD *)v9);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v82 = i;
    if ( (unsigned int)i >= 2 )
      break;
    v20 = a1[i + 5];
    if ( !v20 || v20 == *(_QWORD *)(*(_QWORD *)v9 + 168LL) )
    {
      a1[(unsigned int)i + 5] = *(_QWORD *)(*(_QWORD *)v9 + 168LL);
      break;
    }
  }
  NtfsCreateInternalAttributeStream((__int64)a1, *(__int64 *)&Timeout[5], 0, 0, 0LL, 0LL);
  if ( (*(_BYTE *)a3 & 2) == 0 || (*(_BYTE *)(a3 + 158) & 2) == 0 )
  {
LABEL_64:
    if ( (*(_DWORD *)(a3 + 120) & 1) != 0 )
      goto LABEL_105;
    v39 = v71;
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v71 + 24) + 856LL), Executive, 0, 0, 0LL);
    v40 = *(_QWORD *)&Timeout[5];
    ExAcquireResourceExclusiveLite(
      *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&Timeout[5] + 168LL) + 320LL) + 136LL),
      1u);
    if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v40 + 168) + 320LL) + 120LL)) )
    {
      *(CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v40 + 168) + 320LL) + 120LL) = *plsn1;
      v41 = *(_QWORD *)(*(_QWORD *)(v40 + 168) + 320LL) + 104LL;
      v42 = *(_QWORD *)v41;
      v43 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v40 + 168) + 320LL) + 112LL);
      if ( *(_QWORD *)(*(_QWORD *)v41 + 8LL) != v41 || *v43 != v41 )
        __fastfail(3u);
      *v43 = v42;
      *(_QWORD *)(v42 + 8) = v43;
      v44 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v40 + 168) + 320LL) + 104LL);
      v45 = *(_QWORD **)(v39 + 640);
      if ( *v45 != v39 + 632 )
        __fastfail(3u);
      *v44 = v39 + 632;
      v44[1] = v45;
      *v45 = v44;
      *(_QWORD *)(v39 + 640) = v44;
    }
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v39 + 24) + 856LL), 0);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v40 + 168) + 320LL) + 136LL));
    DeleteCount[1] = 0;
    v46 = *(_QWORD *)&Timeout[5];
    v47 = *(_QWORD *)&Timeout[5] + 512LL;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&Timeout[5] + 512LL) + 24LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&Timeout[5]
                                                                                            + 512LL)
                                                                                + 24LL);
    v48 = (LARGE_INTEGER *)(a3 + 104);
    v49 = (_QWORD *)(v46 + 40);
    v81 = (char **)(v46 + 40);
    v50 = *(_QWORD *)(v46 + 40);
    v51 = *(_QWORD *)(a3 + 104);
    if ( v51 > v50 )
    {
      if ( !NtfsZeroData((__int64)a1, v46, *(_FILE_OBJECT **)(v46 + 264), v50, v51 - v50, 0LL, 0LL) )
      {
        *(_DWORD *)(*(_QWORD *)v47 + 24LL) = *(_DWORD *)(*(_QWORD *)v47 + 24LL);
        *(_QWORD *)(*(_QWORD *)v47 + 96LL) = *v49;
        *(_QWORD *)(*(_QWORD *)v47 + 104LL) = *(_QWORD *)(v46 + 32);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 3241766LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 3241766LL);
      }
      *(_QWORD *)(*(_QWORD *)v47 + 96LL) = *v49;
      *(_QWORD *)(*(_QWORD *)v47 + 104LL) = *(_QWORD *)(*(_QWORD *)&Timeout[5] + 32LL);
      v51 = *(_QWORD *)(a3 + 104);
      v48 = (LARGE_INTEGER *)(a3 + 104);
    }
    Table = (PRTL_AVL_TABLE)(unsigned int)v10;
    if ( ((v51 ^ (v51 + (unsigned int)v10 - 1LL)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
    {
      v52 = 0x40000 - (v48->LowPart & 0x3FFFF);
      CcPreparePinWrite(*(PFILE_OBJECT *)(*(_QWORD *)&Timeout[5] + 264LL), v48, v52, 0, 0x43u, v87, &Src);
      memmove(Src, (const void *)(a3 + *(unsigned int *)(a3 + 116)), v52);
      v51 = *(_QWORD *)(a3 + 104);
    }
    else
    {
      v52 = (unsigned int)v68;
    }
    v53 = v52;
    v67.QuadPart = v51 + v52;
    v54 = v69 - v52;
    v55 = *(_QWORD *)&Timeout[5];
    CcPreparePinWrite(*(PFILE_OBJECT *)(*(_QWORD *)&Timeout[5] + 264LL), &v67, v54, 0, 0x43u, &v76, &Src);
    memmove(Src, (const void *)(a3 + v53 + *(unsigned int *)(a3 + 116)), v54);
    v68 = (char *)Table + *(_QWORD *)(a3 + 104);
    v56 = v81;
    if ( (__int64)*v81 >= (__int64)v68 )
      goto LABEL_104;
    if ( (*(_DWORD *)(v55 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3241845LL);
    v57 = *(_DWORD *)(v55 + 184);
    if ( (v57 & 0x20000) != 0 )
    {
      v58 = *(_QWORD *)&Timeout[5];
      v59 = *(char **)(*(_QWORD *)&Timeout[5] + 448LL);
      if ( (__int64)v59 < (__int64)v68 )
      {
        v60 = (*(_DWORD *)(v55 + 184) & 0x200) == 0;
        goto LABEL_99;
      }
      if ( (__int64)*v56 > (__int64)v68 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&Timeout[5] + 272LL) + 16LL) && v68 != (char *)0x7FFFFFFFFFFFFFFFLL )
        {
          v61 = (unsigned __int64)(v68 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v61 < (__int64)v59 )
          {
            if ( (v57 & 0x200) != 0 && v59 != (char *)v61 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3241845LL);
            *(_QWORD *)(v58 + 448) = v61;
          }
          goto LABEL_103;
        }
        if ( (v57 & 0x200) == 0 )
          goto LABEL_102;
        v60 = v59 == v68;
LABEL_99:
        if ( !v60 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3241845LL);
LABEL_102:
        *(_QWORD *)(v58 + 448) = v68;
      }
    }
LABEL_103:
    v62 = v68;
    *v56 = v68;
    *(_QWORD *)(*(_QWORD *)v47 + 96LL) = v62;
    *(_QWORD *)(*(_QWORD *)v47 + 104LL) = *(_QWORD *)(*(_QWORD *)&Timeout[5] + 32LL);
    *(_DWORD *)(*(_QWORD *)v47 + 24LL) = *(_DWORD *)(*(_QWORD *)v47 + 24LL);
LABEL_104:
    NtfsCheckpointCurrentTransaction((__int64)a1);
    goto LABEL_105;
  }
  v21 = *(_QWORD *)(a3 + 136) << 12;
  *(_QWORD *)Status = v21;
  while ( *(unsigned int *)(v9 + 24) < *(_QWORD *)(a3 + 136) + (unsigned __int64)*(unsigned int *)(a3 + 152) )
    TxfExtendTopsStream((__int64)a1, v8, *(_DWORD *)(v9 + 40) + 64);
  v22 = *(_DWORD *)(a3 + 160);
  v78 = v22;
  v70.QuadPart = *(_QWORD *)(a3 + 128) << 12;
  while ( 1 )
  {
    MatchData[0] = (unsigned __int64)v70.QuadPart >> 12;
    LODWORD(MatchData[3]) = (unsigned int)(v22 + 4095) >> 12;
    RestartKey[0] = 0LL;
    v23 = v74;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v74 + 256));
    Table = (PRTL_AVL_TABLE)(v23 + 152);
    v24 = (unsigned int *)RtlEnumerateGenericTableLikeADirectory(
                            (PRTL_AVL_TABLE)(v23 + 152),
                            (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                            MatchData,
                            0,
                            RestartKey,
                            DeleteCount,
                            MatchData);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v23 + 256));
    if ( !v24 )
      break;
    v25 = *(_QWORD *)v24;
    if ( *(_QWORD *)v24 > MatchData[0] )
    {
      v27 = ((_DWORD)v25 << 12) - v70.LowPart;
      goto LABEL_39;
    }
    v26 = v24[6] + v25;
    if ( v26 >= MatchData[0] + (unsigned __int64)LODWORD(MatchData[3]) )
      goto LABEL_63;
    v70.QuadPart = v26 << 12;
    v22 = (*(_DWORD *)(a3 + 128) << 12) + *(_DWORD *)(a3 + 160) - ((_DWORD)v26 << 12);
LABEL_62:
    v78 = v22;
    if ( !v22 )
    {
LABEL_63:
      LODWORD(v10) = v69;
      goto LABEL_64;
    }
  }
  v27 = v22;
LABEL_39:
  if ( !v27 )
  {
LABEL_61:
    v22 -= v27;
    goto LABEL_62;
  }
  v28 = (v27 + 4095) & 0xFFFFF000;
  FileOffset.QuadPart = v70.QuadPart - (*(_QWORD *)(a3 + 128) << 12) + v21;
  if ( FileOffset.QuadPart + v28 <= *(_QWORD *)(*(_QWORD *)v9 + 40LL) )
  {
    CcMapData(*(PFILE_OBJECT *)(*(_QWORD *)v9 + 264LL), &FileOffset, v28, 0x41u, &Bcb, &v83);
    v64 = 1;
    v29 = 0LL;
    v67.QuadPart = 0LL;
    for ( j = 0LL; ; j += 512LL )
    {
      v31 = v27;
      if ( j >= v27 )
        break;
      if ( *((unsigned __int8 *)v83 + v29) != *(_WORD *)(a3 + 156) )
      {
        v64 = 0;
        v32 = *(_QWORD *)&Timeout[5];
        if ( *(_QWORD *)(*(_QWORD *)&Timeout[5] + 40LL) < (unsigned __int64)v27 + v70.QuadPart )
          goto LABEL_105;
        CcPinMappedData(*(PFILE_OBJECT *)(*(_QWORD *)v9 + 264LL), &FileOffset, v28, 3u, &Bcb);
        CcMapData(*(PFILE_OBJECT *)(v32 + 264), &v70, v27, 0x41u, &v76, &Src);
        v67.QuadPart = 0LL;
        v33.QuadPart = 0LL;
        v31 = v27;
        while ( v33.QuadPart < (unsigned __int64)v27 )
        {
          v33.QuadPart += 512LL;
          v67 = v33;
        }
        memmove(v83, Src, v27);
        CcUnpinData(v76);
        v76 = 0LL;
        v34.QuadPart = 0LL;
        for ( k = 0LL; ; k = v67.QuadPart + 512 )
        {
          v67 = v34;
          if ( k >= v28 )
            break;
          *(_WORD *)((char *)v83 + v34.QuadPart) = *(_WORD *)(a3 + 156);
          v34.QuadPart = v67.QuadPart + 512;
        }
        break;
      }
      v29 = j + 512;
      v67.QuadPart = j + 512;
    }
    CcUnpinData(Bcb);
    Bcb = 0LL;
    MatchData[0] = (unsigned __int64)v70.QuadPart >> 12;
    LODWORD(MatchData[3]) = v28 >> 12;
    MatchData[1] = (unsigned int)((unsigned __int64)FileOffset.QuadPart >> 12);
    LODWORD(MatchData[4]) = v27;
    WORD2(MatchData[3]) = *(_WORD *)(a3 + 156);
    BYTE6(MatchData[3]) = 4;
    v36 = v28 >> 12;
    v37 = v74;
    TxfDirectlyAllocateTopsRange((__int64)v81[26], v74, (unsigned __int64)FileOffset.QuadPart >> 12, v36, Timeout[0]);
    Timeout[1] = 1;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v37 + 256));
    inserted = (CLFS_LSN *)RtlInsertElementGenericTableAvl(
                             Table,
                             MatchData,
                             16 * (LODWORD(MatchData[3]) - 1) + 52,
                             NewElement);
    if ( v64 )
    {
      inserted[2] = CLFS_LSN_INVALID_EXT;
      BYTE6(inserted[3].ullOffset) |= 0x20u;
    }
    else
    {
      inserted[2] = *plsn1;
    }
    BYTE6(inserted[3].ullOffset) |= 1u;
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v37 + 256));
    Timeout[1] = 0;
    if ( (*(_DWORD *)(a3 + 120) & 1) != 0 )
      TxfFlushUndoPriorToDiskWrite(a1, (__int64)v85, v70.QuadPart, v31);
    v21 = *(_QWORD *)Status;
    goto LABEL_61;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3241449LL);
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 30186, "Status", -1073741566);
LABEL_105:
  v8 = v71;
LABEL_106:
  a1[49] = 0LL;
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v76 )
    CcUnpinData(v76);
  if ( v87[0] )
    CcUnpinData(v87[0]);
  if ( v73 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)&Timeout[5] + 16LL));
  if ( v65 )
  {
    for ( m = 0LL; (unsigned int)m < 2; m = (unsigned int)(m + 1) )
    {
      if ( a1[m + 5] == *(_QWORD *)(*(_QWORD *)v9 + 168LL) )
        a1[m + 5] = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v9 + 16LL));
  }
  if ( Timeout[0] )
    ExReleaseResourceLite(*(PERESOURCE *)(v9 + 88));
  if ( Timeout[1] )
  {
    v67.QuadPart = MatchData[1] << 12;
    TxfFreeTopsRange(v8, v74, (unsigned __int64 *)&v67.QuadPart, LODWORD(MatchData[3]) << 12, 14);
  }
}
