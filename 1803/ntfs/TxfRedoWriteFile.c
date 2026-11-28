/*
 * XREFs of TxfRedoWriteFile @ 0x1C0215BBC
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0217E54 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C00294E8 (NtfsAcquireScbPagingResourceExclusive.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1C0051454 (NtfsAcquireScbPagingResourceShared.c)
 *     TxfDirectlyAllocateTopsRange @ 0x1C0051610 (TxfDirectlyAllocateTopsRange.c)
 *     TxfExtendTopsStream @ 0x1C0051730 (TxfExtendTopsStream.c)
 *     TxfIoSetInformation @ 0x1C0053F34 (TxfIoSetInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsZeroData @ 0x1C0117818 (NtfsZeroData.c)
 *     TxfOpenFileCheckId @ 0x1C0202F40 (TxfOpenFileCheckId.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C020617C (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfFreeTopsRange @ 0x1C02066AC (TxfFreeTopsRange.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C020F800 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoWriteFile(_QWORD *a1, __int64 *a2, __int64 a3, CLFS_LSN *a4)
{
  __int64 *v7; // rbx
  __int64 v8; // rdi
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
  __int64 v23; // r14
  unsigned __int64 *v24; // rdi
  unsigned __int64 v25; // rdi
  unsigned __int64 v26; // rcx
  ULONG v27; // edi
  LARGE_INTEGER v28; // r14
  __int64 v29; // r10
  unsigned __int64 v30; // rax
  unsigned __int64 j; // rdx
  __int64 v32; // r14
  size_t k; // rax
  LARGE_INTEGER v34; // rdx
  LARGE_INTEGER v35; // rcx
  ULONG v36; // r9d
  __int64 v37; // r14
  CLFS_LSN *inserted; // rdx
  __int64 *v39; // r14
  __int64 v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // rdx
  _QWORD *v43; // rax
  __int64 *v44; // rdx
  __int64 **v45; // r8
  __int64 v46; // r14
  __int64 v47; // rbx
  LARGE_INTEGER *v48; // rdx
  __int64 v49; // r9
  __int64 v50; // rcx
  __int64 v51; // r13
  ULONG v52; // ebx
  __int64 v53; // rdi
  ULONG v54; // ebx
  __int64 v55; // r14
  signed __int64 *v56; // rsi
  int v57; // r9d
  __int64 v58; // rdi
  signed __int64 v59; // r8
  bool v60; // zf
  signed __int64 v61; // rbx
  signed __int64 v62; // rdx
  __int64 *v63; // r8
  __int64 v64; // rbx
  __int64 m; // rcx
  __int64 v66; // rax
  char v67; // [rsp+51h] [rbp-167h] BYREF
  BOOLEAN v68; // [rsp+52h] [rbp-166h]
  _BYTE Timeout[13]; // [rsp+53h] [rbp-165h]
  LARGE_INTEGER v70; // [rsp+60h] [rbp-158h] BYREF
  NTSTATUS Status; // [rsp+68h] [rbp-150h]
  signed __int64 v72; // [rsp+70h] [rbp-148h]
  int v73; // [rsp+78h] [rbp-140h]
  LARGE_INTEGER v74; // [rsp+80h] [rbp-138h] BYREF
  BOOLEAN NewElement[4]; // [rsp+88h] [rbp-130h] BYREF
  int v76; // [rsp+8Ch] [rbp-12Ch]
  __int64 v77; // [rsp+90h] [rbp-128h]
  __int64 *v78; // [rsp+98h] [rbp-120h]
  PVOID Bcb; // [rsp+A0h] [rbp-118h] BYREF
  PVOID v80; // [rsp+A8h] [rbp-110h] BYREF
  size_t Size; // [rsp+B0h] [rbp-108h] BYREF
  int v82; // [rsp+B8h] [rbp-100h]
  PVOID Src; // [rsp+C0h] [rbp-F8h] BYREF
  __int64 *v84; // [rsp+C8h] [rbp-F0h]
  signed __int64 *v85; // [rsp+D0h] [rbp-E8h] BYREF
  int v86; // [rsp+D8h] [rbp-E0h]
  PVOID v87; // [rsp+E0h] [rbp-D8h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+E8h] [rbp-D0h] BYREF
  _FILE_OBJECT *v89; // [rsp+F0h] [rbp-C8h] BYREF
  CLFS_LSN *plsn1; // [rsp+F8h] [rbp-C0h]
  PVOID v91[2]; // [rsp+100h] [rbp-B8h] BYREF
  int v92; // [rsp+110h] [rbp-A8h]
  ULONG DeleteCount[3]; // [rsp+114h] [rbp-A4h] BYREF
  PVOID RestartKey[3]; // [rsp+120h] [rbp-98h] BYREF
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
  v80 = 0LL;
  v91[0] = 0LL;
  v76 = 0;
  v68 = 0;
  *(_WORD *)Timeout = 0;
  *(_QWORD *)&Timeout[5] = 0LL;
  v78 = (__int64 *)a2[26];
  RestartKey[2] = v78;
  v7 = v78 + 35;
  v91[1] = v78 + 35;
  v77 = 0LL;
  v8 = *(unsigned int *)(a3 + 112);
  v73 = *(_DWORD *)(a3 + 112);
  LODWORD(v72) = 0;
  v67 = 0;
  if ( (int)TxfOpenFileCheckId(
              (__int64)a1,
              (__int64)a2,
              a3,
              a3 + 80,
              (unsigned __int16 *)(a3 + 96),
              2,
              0,
              &v67,
              &v85,
              &v89) < 0 )
    goto LABEL_104;
  v9 = *((_QWORD *)v89 + 3);
  *(_QWORD *)&Timeout[5] = v9;
  v10 = (_QWORD *)v9;
  NtfsAcquireExclusiveScbEx((__int64)a1, v9, 0);
  v11 = *(const CLFS_LSN **)(v9 + 168);
  if ( v67 )
  {
    if ( !ClfsLsnLess(a4, v11 + 28) && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3241061LL);
    goto LABEL_104;
  }
  if ( ClfsLsnLess(a4, v11 + 30) )
    goto LABEL_104;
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
    if ( ClfsLsnLess(plsn1, (const CLFS_LSN *)(*(_QWORD *)(v14 + 168) + 224LL)) )
    {
      v17 = *(_QWORD *)(a3 + 104);
      v18 = *(_QWORD *)(v14 + 32);
      if ( v17 >= v18 )
        goto LABEL_104;
      if ( v17 + v8 > v18 )
      {
        LODWORD(v8) = v18 - v17;
        v73 = v18 - v17;
        v92 = v18 - v17;
      }
    }
    if ( *(_QWORD *)(v14 + 32) < (signed __int64)(*(_QWORD *)(a3 + 104) + (unsigned int)v8) )
    {
      Size = *(_QWORD *)(a3 + 104) + (unsigned int)v8;
      Status = TxfIoSetInformation((__int64)a1, v89, v15, v16, &Size);
      if ( Status )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)Status, 3241198LL);
        ExRaiseStatus(Status);
      }
    }
  }
  v76 = NtfsAcquireScbPagingResourceExclusive((__int64)a1, *(__int64 *)&Timeout[5], 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)v7[11], 1u);
  Timeout[0] = 1;
  v68 = NtfsAcquireScbPagingResourceShared((__int64)a1, *v7);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v86 = i;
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
    if ( (*(_DWORD *)(a3 + 120) & 1) != 0 )
      goto LABEL_104;
    v39 = v78;
    KeWaitForSingleObject((PVOID)(v78[3] + 856), Executive, 0, 0, 0LL);
    v40 = *(_QWORD *)&Timeout[5];
    ExAcquireResourceExclusiveLite(
      *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&Timeout[5] + 168LL) + 304LL) + 128LL),
      1u);
    if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v40 + 168) + 304LL) + 112LL)) )
    {
      *(CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v40 + 168) + 304LL) + 112LL) = *plsn1;
      v41 = *(_QWORD *)(*(_QWORD *)(v40 + 168) + 304LL) + 96LL;
      v42 = *(_QWORD *)v41;
      v43 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v40 + 168) + 304LL) + 104LL);
      if ( *(_QWORD *)(*(_QWORD *)v41 + 8LL) != v41 || *v43 != v41 )
        __fastfail(3u);
      *v43 = v42;
      *(_QWORD *)(v42 + 8) = v43;
      v44 = (__int64 *)(*(_QWORD *)(*(_QWORD *)(v40 + 168) + 304LL) + 96LL);
      v45 = (__int64 **)v39[80];
      if ( *v45 != v39 + 79 )
        __fastfail(3u);
      *v44 = (__int64)(v39 + 79);
      v44[1] = (__int64)v45;
      *v45 = v44;
      v39[80] = (__int64)v44;
    }
    KeReleaseMutex((PRKMUTEX)(v39[3] + 856), 0);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v40 + 168) + 304LL) + 128LL));
    DeleteCount[1] = 0;
    v46 = *(_QWORD *)&Timeout[5];
    v47 = *(_QWORD *)&Timeout[5] + 512LL;
    v84 = (__int64 *)(*(_QWORD *)&Timeout[5] + 512LL);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&Timeout[5] + 512LL) + 24LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&Timeout[5]
                                                                                            + 512LL)
                                                                                + 24LL);
    v48 = (LARGE_INTEGER *)(a3 + 104);
    v85 = (signed __int64 *)(v46 + 40);
    v49 = *(_QWORD *)(v46 + 40);
    v50 = *(_QWORD *)(a3 + 104);
    if ( v50 > v49 )
    {
      if ( !NtfsZeroData((__int64)a1, v46, *(_FILE_OBJECT **)(v46 + 264), v49, v50 - v49) )
      {
        *(_DWORD *)(*(_QWORD *)v47 + 24LL) = *(_DWORD *)(*(_QWORD *)v47 + 24LL);
        *(_QWORD *)(v10[64] + 96LL) = v10[5];
        *(_QWORD *)(v10[64] + 104LL) = v10[4];
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 3241734LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 3241734LL);
      }
      *(_QWORD *)(v10[64] + 96LL) = v10[5];
      *(_QWORD *)(v10[64] + 104LL) = v10[4];
      v50 = *(_QWORD *)(a3 + 104);
      v48 = (LARGE_INTEGER *)(a3 + 104);
    }
    v51 = (unsigned int)v8;
    if ( ((v50 ^ (v50 + (unsigned int)v8 - 1LL)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
    {
      v52 = 0x40000 - (v50 & 0x3FFFF);
      CcPreparePinWrite(*(PFILE_OBJECT *)(*(_QWORD *)&Timeout[5] + 264LL), v48, v52, 0, 0x43u, v91, &Src);
      memmove(Src, (const void *)(a3 + *(unsigned int *)(a3 + 116)), v52);
      v50 = *(_QWORD *)(a3 + 104);
    }
    else
    {
      v52 = v72;
    }
    v53 = v52;
    v70.QuadPart = v52 + v50;
    v54 = v73 - v52;
    v55 = *(_QWORD *)&Timeout[5];
    CcPreparePinWrite(*(PFILE_OBJECT *)(*(_QWORD *)&Timeout[5] + 264LL), &v70, v54, 0, 0x43u, &v80, &Src);
    memmove(Src, (const void *)(a3 + v53 + *(unsigned int *)(a3 + 116)), v54);
    v72 = v51 + *(_QWORD *)(a3 + 104);
    v56 = v85;
    if ( *v85 >= v72 )
      goto LABEL_103;
    if ( (*(_DWORD *)(v55 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3241813LL);
    v57 = *(_DWORD *)(v55 + 184);
    if ( (v57 & 0x20000) != 0 )
    {
      v58 = *(_QWORD *)&Timeout[5];
      v59 = *(_QWORD *)(*(_QWORD *)&Timeout[5] + 448LL);
      if ( v59 < v72 )
      {
        v60 = (*(_DWORD *)(v55 + 184) & 0x200) == 0;
        goto LABEL_98;
      }
      if ( *v56 > v72 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&Timeout[5] + 272LL) + 16LL) && v72 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v61 = (v72 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v61 < v59 )
          {
            if ( (v57 & 0x200) != 0 && v59 != v61 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3241813LL);
            *(_QWORD *)(v58 + 448) = v61;
          }
          goto LABEL_102;
        }
        if ( (v57 & 0x200) == 0 )
          goto LABEL_101;
        v60 = v59 == v72;
LABEL_98:
        if ( !v60 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3241813LL);
LABEL_101:
        *(_QWORD *)(v58 + 448) = v72;
      }
    }
LABEL_102:
    v62 = v72;
    *v56 = v72;
    v63 = v84;
    *(_QWORD *)(*v84 + 96) = v62;
    *(_QWORD *)(*v63 + 104) = *(_QWORD *)(*(_QWORD *)&Timeout[5] + 32LL);
    *(_DWORD *)(*v63 + 24) = *(_DWORD *)(*v63 + 24);
LABEL_103:
    NtfsCheckpointCurrentTransaction((__int64)a1);
    goto LABEL_104;
  }
  v85 = (signed __int64 *)(*(_QWORD *)(a3 + 136) << 12);
  v21 = (__int64)v78;
  while ( *((unsigned int *)v7 + 6) < *(_QWORD *)(a3 + 136) + (unsigned __int64)*(unsigned int *)(a3 + 152) )
    TxfExtendTopsStream((__int64)a1, v21, *((_DWORD *)v7 + 10) + 64);
  v22 = *(_DWORD *)(a3 + 160);
  v82 = v22;
  v74.QuadPart = *(_QWORD *)(a3 + 128) << 12;
  while ( 1 )
  {
    MatchData = (unsigned __int64)v74.QuadPart >> 12;
    v97 = (unsigned int)(v22 + 4095) >> 12;
    RestartKey[0] = 0LL;
    v23 = v77;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v77 + 256));
    v24 = (unsigned __int64 *)RtlEnumerateGenericTableLikeADirectory(
                                (PRTL_AVL_TABLE)(v23 + 152),
                                (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                                &MatchData,
                                0,
                                RestartKey,
                                DeleteCount,
                                &MatchData);
    Size = (size_t)v24;
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v23 + 256));
    if ( !v24 )
      break;
    v25 = *v24;
    if ( v25 > MatchData )
    {
      v27 = ((_DWORD)v25 << 12) - v74.LowPart;
      goto LABEL_38;
    }
    v26 = v25 + *(unsigned int *)(Size + 24);
    if ( v26 >= MatchData + v97 )
      goto LABEL_61;
    v74.QuadPart = v26 << 12;
    v22 = (*(_DWORD *)(a3 + 128) << 12) + *(_DWORD *)(a3 + 160) - ((_DWORD)v26 << 12);
LABEL_60:
    v82 = v22;
    if ( !v22 )
    {
LABEL_61:
      LODWORD(v8) = v73;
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
  v28.LowPart = (v27 + 4095) & 0xFFFFF000;
  Status = v28.LowPart;
  FileOffset.QuadPart = (LONGLONG)v85 + v74.QuadPart - (*(_QWORD *)(a3 + 128) << 12);
  v29 = v78[35];
  if ( FileOffset.QuadPart + v28.LowPart <= *(_QWORD *)(v29 + 40) )
  {
    CcMapData(*(PFILE_OBJECT *)(v29 + 264), &FileOffset, v28.LowPart, 0x41u, &Bcb, &v87);
    v67 = 1;
    v30 = 0LL;
    v70.QuadPart = 0LL;
    for ( j = 0LL; ; j += 512LL )
    {
      Size = v27;
      if ( j >= v27 )
        break;
      if ( *((unsigned __int8 *)v87 + v30) != *(_WORD *)(a3 + 156) )
      {
        v67 = 0;
        v32 = *(_QWORD *)&Timeout[5];
        if ( *(_QWORD *)(*(_QWORD *)&Timeout[5] + 40LL) < v74.QuadPart + (unsigned __int64)v27 )
          goto LABEL_104;
        CcPinMappedData(*(PFILE_OBJECT *)(v78[35] + 264), &FileOffset, Status, 3u, &Bcb);
        CcMapData(*(PFILE_OBJECT *)(v32 + 264), &v74, v27, 0x41u, &v80, &Src);
        v70.QuadPart = 0LL;
        for ( k = 0LL; k < Size; v70.QuadPart = k )
          k += 512LL;
        memmove(v87, Src, Size);
        CcUnpinData(v80);
        v80 = 0LL;
        v34.QuadPart = 0LL;
        v70.QuadPart = 0LL;
        v35.QuadPart = 0LL;
        v28.QuadPart = (unsigned int)Status;
        while ( v35.QuadPart < (unsigned __int64)v28.QuadPart )
        {
          *(_WORD *)((char *)v87 + v34.QuadPart) = *(_WORD *)(a3 + 156);
          v34.QuadPart = v70.QuadPart + 512;
          v70 = v34;
          v35 = v34;
        }
        break;
      }
      v30 = j + 512;
      v70.QuadPart = j + 512;
    }
    CcUnpinData(Bcb);
    Bcb = 0LL;
    MatchData = (unsigned __int64)v74.QuadPart >> 12;
    v97 = v28.LowPart >> 12;
    v96 = (unsigned int)((unsigned __int64)FileOffset.QuadPart >> 12);
    v100 = v27;
    v98 = *(_WORD *)(a3 + 156);
    v99 = 4;
    v36 = v28.LowPart >> 12;
    v37 = v77;
    TxfDirectlyAllocateTopsRange(v84[26], v77, (unsigned __int64)FileOffset.QuadPart >> 12, v36, Timeout[0]);
    Timeout[1] = 1;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v37 + 256));
    inserted = (CLFS_LSN *)RtlInsertElementGenericTableAvl(
                             (PRTL_AVL_TABLE)(v37 + 152),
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
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v37 + 256));
    Timeout[1] = 0;
    if ( (*(_DWORD *)(a3 + 120) & 1) != 0 )
      TxfFlushUndoPriorToDiskWrite(a1, (__int64)v89, v74.QuadPart, Size);
    goto LABEL_59;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3241419LL);
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 30156, "Status", -1073741566);
LABEL_104:
  a1[45] = 0LL;
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v80 )
    CcUnpinData(v80);
  if ( v91[0] )
    CcUnpinData(v91[0]);
  if ( v76 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)&Timeout[5] + 16LL));
  v64 = (__int64)v78;
  if ( v68 )
  {
    for ( m = 0LL; ; m = (unsigned int)(m + 1) )
    {
      v66 = *(_QWORD *)(v64 + 280);
      if ( (unsigned int)m >= 2 )
        break;
      if ( a1[m + 5] == *(_QWORD *)(v66 + 168) )
        a1[m + 5] = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v66 + 16));
  }
  if ( Timeout[0] )
    ExReleaseResourceLite(*(PERESOURCE *)(v64 + 368));
  if ( Timeout[1] )
  {
    v70.QuadPart = v96 << 12;
    TxfFreeTopsRange(v64, v77, (unsigned __int64 *)&v70.QuadPart, v97 << 12, 14);
  }
}
