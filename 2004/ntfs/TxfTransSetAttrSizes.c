/*
 * XREFs of TxfTransSetAttrSizes @ 0x1C0279964
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C02773E0 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0277EF4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014538 (NtfsSetBothCacheSizes.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0017BB8 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C005CB98 (TxfAlreadyWroteClr.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00D2224 (NtfsAddPagingIoToFcb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C0134D24 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteFileSizes @ 0x1C0142810 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     TxfTransWriteLogArray @ 0x1C0164810 (TxfTransWriteLogArray.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C017ED20 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsFlushFcb @ 0x1C0210464 (NtfsFlushFcb.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C02578E0 (TxfChargeQuotaToTxfFcb.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C025B908 (TxfRaiseBoundsCheckFailure.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1C025D4C8 (TxfUnchargeQuotaFromTxfFcb.c)
 *     TxfOpenFileCheckId @ 0x1C0261144 (TxfOpenFileCheckId.c)
 *     TxfFloatNonpagedScb @ 0x1C0264400 (TxfFloatNonpagedScb.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C026E7B8 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfTransSetAttrSizes(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        CLFS_LSN *a6,
        int a7)
{
  CLFS_LSN *v9; // rbx
  BOOLEAN v10; // al
  CLFS_LSN *v11; // rcx
  NTSTATUS v12; // ebx
  __int64 v13; // r14
  __int64 v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // r15
  BOOLEAN v17; // r12
  __int64 i; // rax
  __int64 v19; // rcx
  char v20; // bl
  const CLFS_LSN *v21; // r12
  _QWORD *v22; // rbx
  unsigned __int64 *v23; // r14
  __int64 v24; // r9
  PVOID PoolWithTag; // rbx
  unsigned int v26; // ecx
  int v27; // ecx
  ULONG v28; // r8d
  _DWORD *v29; // rbx
  __int64 v30; // r13
  BOOLEAN v31; // r15
  __int64 v32; // rcx
  unsigned int j; // ecx
  NTSTATUS v34; // eax
  __int64 v35; // r12
  __int64 v36; // rbx
  unsigned int k; // eax
  __int64 v38; // rcx
  __int64 v39; // rcx
  unsigned int m; // ecx
  NTSTATUS v41; // ebx
  __int64 v42; // r12
  __int64 v43; // rbx
  unsigned int n; // eax
  __int64 v45; // rcx
  __int64 *v46; // r12
  int *v47; // r9
  int v48; // edx
  signed __int64 *v49; // r10
  __int64 v50; // r8
  __int64 v51; // rcx
  bool v52; // zf
  signed __int64 v53; // r9
  int v54; // ecx
  __int64 *v55; // rdx
  signed __int64 v56; // r9
  bool v57; // zf
  signed __int64 v58; // r8
  __int64 *v59; // rbx
  struct _CC_FILE_SIZES *v60; // r13
  int v61; // edx
  __int64 *v62; // r10
  __int64 v63; // rcx
  signed __int64 v64; // r9
  bool v65; // zf
  signed __int64 v66; // r8
  char v67; // r13
  CLFS_LSN *v68; // rbx
  __int64 *v69; // rcx
  __int64 v70; // r8
  __int64 v71; // r9
  __int64 v72; // rdx
  int v73; // eax
  __int64 v74; // rdx
  __int64 v75; // rbx
  __int64 v76; // rdx
  __int64 v77; // rdx
  unsigned __int16 v78; // r8
  int v79; // eax
  unsigned int v80; // eax
  __int64 v81; // rcx
  unsigned __int64 v82; // rax
  __int64 v83; // rcx
  unsigned __int64 v84; // rax
  __int64 v85; // rcx
  int v86; // ecx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-138h]
  char v88; // [rsp+72h] [rbp-E6h] BYREF
  BOOLEAN v89; // [rsp+73h] [rbp-E5h]
  BOOLEAN v90; // [rsp+74h] [rbp-E4h]
  BOOLEAN v91; // [rsp+75h] [rbp-E3h]
  __int64 v92; // [rsp+78h] [rbp-E0h]
  NTSTATUS Status; // [rsp+80h] [rbp-D8h]
  __int64 v94; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v95; // [rsp+90h] [rbp-C8h]
  int v96; // [rsp+98h] [rbp-C0h]
  unsigned int v97; // [rsp+9Ch] [rbp-BCh]
  unsigned int v98; // [rsp+A0h] [rbp-B8h]
  unsigned int v99; // [rsp+A4h] [rbp-B4h]
  unsigned int v100; // [rsp+A8h] [rbp-B0h]
  CLFS_LSN *plsn1; // [rsp+B0h] [rbp-A8h]
  PVOID P; // [rsp+B8h] [rbp-A0h]
  PFILE_OBJECT FileObject; // [rsp+C0h] [rbp-98h] BYREF
  int *v104; // [rsp+C8h] [rbp-90h]
  __int64 FileInformation; // [rsp+D0h] [rbp-88h] BYREF
  __int64 *v106; // [rsp+D8h] [rbp-80h]
  __int64 v107; // [rsp+E0h] [rbp-78h] BYREF
  _FILE_OBJECT **v108; // [rsp+E8h] [rbp-70h]
  __int64 v109; // [rsp+F0h] [rbp-68h]
  CLFS_WRITE_ENTRY v110; // [rsp+F8h] [rbp-60h] BYREF
  char *v111; // [rsp+108h] [rbp-50h]
  int v112; // [rsp+110h] [rbp-48h]
  unsigned __int16 *Src; // [rsp+170h] [rbp+18h]

  Src = (unsigned __int16 *)a3;
  v107 = 0LL;
  FileObject = 0LL;
  FileInformation = 0LL;
  v94 = 0LL;
  v88 = 0;
  P = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0xB0u )
    TxfRaiseBoundsCheckFailure();
  if ( a7 )
  {
    plsn1 = a6;
  }
  else
  {
    v9 = (CLFS_LSN *)(a3 + 104);
    v10 = ClfsLsnNull((const CLFS_LSN *)(a3 + 104));
    v11 = a6;
    if ( !v10 )
      v11 = v9;
    plsn1 = v11;
    a3 = (__int64)Src;
  }
  v12 = TxfOpenFileCheckId(
          a1,
          (__int64)a2,
          a3,
          (__int64 *)(a3 + 80),
          (unsigned __int16 *)(a3 + 96),
          2,
          *(_BYTE *)(a3 + 74) & 8,
          &v88,
          &v107,
          &FileObject);
  Status = v12;
  if ( v12 < 0 || v88 )
  {
    if ( (a2[2].offset.idxRecord & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 31075, "Status", v12);
      if ( v12 == -1073741801
        || (v82 = (unsigned int)(v12 + 1073741697), (unsigned int)v82 <= 0x22)
        && (v83 = 0x408000001LL, _bittest64(&v83, v82)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v84 = (unsigned int)(v12 + 1073741667), (unsigned int)v84 <= 0x23)
             && (v85 = 0x800000041LL, _bittest64(&v85, v84))
             || (unsigned int)(v12 + 1073741811) <= 0x15 && (v86 = 2097219, _bittest(&v86, v12 + 1073741811))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3242340LL);
    }
    goto LABEL_253;
  }
  v13 = *((_QWORD *)FileObject + 3);
  v95 = v13;
  v14 = v13;
  v92 = v13;
  v109 = v13;
  v15 = *(_QWORD *)(v13 + 168);
  if ( !*(_QWORD *)(v15 + 112) )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v13 + 168), 0LL, 0);
    NtfsAddPagingIoToFcb(a1, *(_QWORD *)(v13 + 168), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v13 + 168), 0);
    v15 = *(_QWORD *)(v13 + 168);
  }
  v16 = 0LL;
  v17 = 0;
  v89 = 0;
  if ( *(_WORD *)v15 == 1794 )
  {
    v16 = v15;
  }
  else if ( *(_QWORD *)(v15 + 16) )
  {
    v16 = *(_QWORD *)(v15 + 168);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v16 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v16 + 96) + 2168LL)) )
    {
      if ( v17 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v16 + 112));
        v89 = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v16 + 96) + 9712LL), Executive, 0, 0, 0LL);
      goto LABEL_25;
    }
    if ( v17 )
      break;
LABEL_25:
    v17 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v16 + 112), 1u);
    v89 = v17;
    if ( !v17 )
      goto LABEL_33;
  }
  v96 = 0;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v96 = i;
    if ( (unsigned int)i >= 2 )
      break;
    v19 = *(_QWORD *)(a1 + 8 * i + 40);
    if ( !v19 || v19 == v15 )
    {
      *(_QWORD *)(a1 + 8 * i + 40) = v15;
      break;
    }
  }
LABEL_33:
  v20 = 1;
  if ( (*(_DWORD *)(v13 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3242385LL);
    ExRaiseStatus(-1073741202);
  }
  v21 = a2;
  if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
  {
    NtfsAcquireExclusiveScbEx(a1, v13, 0);
    TxfRebuildTxfStructuresForRecovery(a1, v13, (__int64)a2, &v94);
    v22 = *(_QWORD **)(*(_QWORD *)(v13 + 512) + 56LL);
    v23 = v22 + 10;
    if ( (*(_DWORD *)(v14 + 184) & 8) != 0 )
      *v23 = (a4 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    else
      *v23 = -*(_DWORD *)(*(_QWORD *)(v14 + 176) + 356LL) & (unsigned __int64)(a4
                                                                             + *(_DWORD *)(*(_QWORD *)(v14 + 176) + 356LL)
                                                                             - 1);
    v24 = *((_QWORD *)Src + 20);
    if ( v24 )
    {
      TxfChargeQuotaToTxfFcb(a1, *(_QWORD **)(v14 + 168), 0LL, v24);
      NtfsCheckpointCurrentTransaction(a1);
    }
    v22[12] = a5;
    v22[11] = a4;
    v22[33] = v23;
    ExReleaseResourceLite(*(PERESOURCE *)(v94 + 136));
    v94 = 0LL;
    goto LABEL_253;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(v13 + 168) + 320LL) )
    TxfRebuildTxfStructuresForRecovery(a1, v13, (__int64)a2, 0LL);
  if ( a7 )
  {
    v31 = 0;
    if ( TxfAlreadyWroteClr(a1, a2, 9, 1) )
      goto LABEL_55;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xB0uLL, 0x31667854u);
    P = PoolWithTag;
    memset(PoolWithTag, 0, 0xB0uLL);
    v26 = *((_DWORD *)Src + 16);
    if ( v26 > 0xB0 )
      v26 = 176;
    memmove(PoolWithTag, Src, v26);
    v110.Buffer = PoolWithTag;
    v110.ByteLength = 176;
    v27 = 2 * (Src[44] + Src[48]);
    v28 = 1;
    if ( (unsigned int)(v27 + 176) > 0xB0 )
    {
      v111 = (char *)(Src + 88);
      v112 = v27;
      v28 = 2;
    }
    v29 = P;
    *(_WORD *)P = 65;
    v29[1] = 9;
    v30 = a5;
    *((_QWORD *)v29 + 16) = a5;
    *((_QWORD *)v29 + 17) = a4;
    v31 = 0;
    *((_QWORD *)v29 + 15) = 0LL;
    *((_QWORD *)v29 + 14) = 0LL;
    TxfTransWriteLogArray(
      (LONGLONG)a2,
      &v110,
      v28,
      ~(unsigned __int8)(a2[2].offset.idxRecord >> 3) & 4,
      a1,
      0,
      1,
      0,
      0LL);
    v20 = 1;
  }
  else
  {
    if ( !ClfsLsnLess((const CLFS_LSN *)(*(_QWORD *)(v13 + 168) + 232LL), plsn1) )
      goto LABEL_253;
    v31 = 0;
LABEL_55:
    v30 = a5;
  }
  if ( *(_QWORD *)(v13 + 32) == a4 )
    goto LABEL_109;
  FileInformation = a4;
  v32 = *(_QWORD *)(v13 + 168);
  if ( *(_WORD *)v32 != 1794 )
    v32 = *(_QWORD *)(v32 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(v32 + 112));
  if ( a1 )
  {
    v97 = 0;
    for ( j = 0; ; ++j )
    {
      v97 = j;
      if ( j >= 2 )
        break;
      if ( *(_QWORD *)(a1 + 8LL * j + 40) == *(_QWORD *)(v13 + 168) )
        *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
    }
  }
LABEL_65:
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  NtfsPurgeFileRecordCache(a1);
  v34 = IoSetInformation(FileObject, FileEndOfFileInformation, 8u, &FileInformation);
  Status = v34;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v34 )
  {
    if ( v34 != -1073741245 || (v21[2].offset.idxRecord & 8) != 0 || (*(_DWORD *)(a1 + 428) & 0x40) == 0 )
    {
      v41 = Status;
      if ( NtfsStatusDebugFlags
        && (((Status - 294) & 0xFFFFFFFA) != 0 || Status == 295)
        && (unsigned int)Status < 0xFFFFFFED
        && Status != -1073741608
        && Status != -1073741802
        && (unsigned int)(Status + 2147483643) > 1
        && Status != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 3242672LL);
      }
      ExRaiseStatus(v41);
    }
    v35 = *(_QWORD *)(v13 + 168);
    v36 = 0LL;
    v90 = 0;
    if ( *(_WORD *)v35 == 1794 )
    {
      v36 = v35;
    }
    else if ( *(_QWORD *)(v35 + 16) )
    {
      v36 = *(_QWORD *)(v35 + 168);
    }
    while ( 1 )
    {
      if ( (*(_DWORD *)(v36 + 16) & 0x200) == 0
        || (*(_DWORD *)(a1 + 16) & 0x40000000) != 0
        || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v36 + 96) + 2168LL)) )
      {
        if ( v31 )
        {
          v31 = 0;
          v98 = 0;
          for ( k = 0; ; ++k )
          {
            v98 = k;
            if ( k >= 2 )
              break;
            v38 = *(_QWORD *)(a1 + 8LL * k + 40);
            if ( !v38 || v38 == v35 )
            {
              *(_QWORD *)(a1 + 8LL * k + 40) = v35;
              break;
            }
          }
LABEL_89:
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v13 + 168), 0LL, 4);
          TxfFloatNonpagedScb(a1, (_QWORD *)v13);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v13 + 168), 0);
          v39 = *(_QWORD *)(v13 + 168);
          if ( *(_WORD *)v39 != 1794 )
            v39 = *(_QWORD *)(v39 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v39 + 112));
          if ( a1 )
          {
            v99 = 0;
            for ( m = 0; ; ++m )
            {
              v99 = m;
              if ( m >= 2 )
                break;
              if ( *(_QWORD *)(a1 + 8LL * m + 40) == *(_QWORD *)(v13 + 168) )
                *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
            }
          }
          v21 = a2;
          goto LABEL_65;
        }
      }
      else
      {
        if ( v31 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v36 + 112));
          v90 = 0;
        }
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v36 + 96) + 9712LL), Executive, 0, 0, 0LL);
      }
      v31 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v36 + 112), 1u);
      v90 = v31;
      if ( !v31 )
      {
        v31 = 0;
        goto LABEL_89;
      }
    }
  }
  v20 = 0;
LABEL_109:
  if ( v20 )
    goto LABEL_135;
  v42 = *(_QWORD *)(v13 + 168);
  v43 = 0LL;
  v91 = 0;
  if ( *(_WORD *)v42 == 1794 )
  {
    v43 = v42;
  }
  else if ( *(_QWORD *)(v42 + 16) )
  {
    v43 = *(_QWORD *)(v42 + 168);
  }
  while ( 2 )
  {
    if ( (*(_DWORD *)(v43 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v43 + 96) + 2168LL)) )
    {
      if ( v31 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v43 + 112));
        v91 = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v43 + 96) + 9712LL), Executive, 0, 0, 0LL);
LABEL_123:
      v31 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v43 + 112), 1u);
      v91 = v31;
      if ( !v31 )
        goto LABEL_131;
      continue;
    }
    break;
  }
  if ( !v31 )
    goto LABEL_123;
  v100 = 0;
  for ( n = 0; ; ++n )
  {
    v100 = n;
    if ( n >= 2 )
      break;
    v45 = *(_QWORD *)(a1 + 8LL * n + 40);
    if ( !v45 || v45 == v42 )
    {
      *(_QWORD *)(a1 + 8LL * n + 40) = v42;
      break;
    }
  }
LABEL_131:
  if ( (*(_DWORD *)(v13 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3242693LL);
    ExRaiseStatus(-1073741202);
  }
LABEL_135:
  v46 = (__int64 *)(v13 + 40);
  if ( *(_QWORD *)(v13 + 40) <= v30 )
  {
    v67 = 0;
  }
  else
  {
    NtfsPurgeFileRecordCache(a1);
    NtfsCreateInternalAttributeStream(a1, v13, 0, 0, 0LL, 0LL);
    v47 = (int *)(v13 + 184);
    v104 = (int *)(v13 + 184);
    v48 = *(_DWORD *)(v13 + 184);
    if ( (v48 & 0x20000) != 0 && *(_QWORD *)(v13 + 32) < v30 )
    {
      v49 = (signed __int64 *)(v13 + 448);
      v50 = *(_QWORD *)(v13 + 448);
      v51 = v50;
      if ( v30 < v50 )
        v51 = v30;
      if ( v51 > *v46 )
      {
        if ( (v48 & 0x200) != 0 )
        {
          v48 = *(_DWORD *)(v13 + 184);
          v50 = *(_QWORD *)(v13 + 448);
          v14 = v92;
        }
        if ( (v48 & 0x20000) != 0 )
        {
          if ( v50 < v51 )
          {
            v52 = (v48 & 0x200) == 0;
LABEL_146:
            if ( !v52 )
              v14 = v92;
            goto LABEL_148;
          }
          if ( *v46 > v51 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v14 + 272) + 16LL) )
            {
              if ( v51 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v48 & 0x200) != 0 && v50 != 0x7FFFFFFFFFFFFFFFLL )
                  v14 = v92;
                *v49 = 0x7FFFFFFFFFFFFFFFLL;
              }
              else
              {
                v53 = (v51 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v53 < v50 )
                {
                  if ( (v48 & 0x200) != 0 )
                    v14 = v92;
                  *v49 = v53;
                }
                v47 = v104;
              }
            }
            else
            {
              if ( (v48 & 0x200) != 0 )
              {
                v52 = v50 == v51;
                goto LABEL_146;
              }
LABEL_148:
              *v49 = v51;
            }
          }
        }
        *v46 = v51;
      }
    }
    v106 = (__int64 *)(v14 + 32);
    *(_QWORD *)(v14 + 32) = v30;
    v54 = *v47;
    if ( (*v47 & 0x200) != 0 )
    {
      v54 = *(_DWORD *)(v95 + 184);
      v14 = v92;
    }
    if ( (v54 & 0x20000) != 0 )
    {
      v55 = (__int64 *)(v14 + 448);
      v56 = *(_QWORD *)(v14 + 448);
      if ( v56 < v30 )
      {
        v57 = (v54 & 0x200) == 0;
LABEL_179:
        if ( !v57 )
          v14 = v92;
        goto LABEL_181;
      }
      if ( *v46 > v30 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(v14 + 272) + 16LL) || v30 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v54 & 0x200) != 0 )
          {
            v57 = v56 == v30;
            goto LABEL_179;
          }
LABEL_181:
          *v55 = v30;
        }
        else
        {
          v58 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v58 < v56 )
          {
            if ( (v54 & 0x200) != 0 )
              v14 = v92;
            *v55 = v58;
          }
        }
      }
    }
    *v46 = v30;
    v59 = (__int64 *)(v14 + 448);
    if ( *(_QWORD *)(v14 + 448) > v30 )
      *v59 = v30;
    v60 = (struct _CC_FILE_SIZES *)(v14 + 24);
    v108 = (_FILE_OBJECT **)(v14 + 264);
    NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v14 + 264), (struct _CC_FILE_SIZES *)(v14 + 24), v14);
    v61 = *v104;
    v62 = v106;
    if ( (*v104 & 0x20000) != 0 && *v106 < a4 )
    {
      v63 = *v59;
      if ( a4 < *v59 )
        v63 = a4;
      if ( v63 > *v46 )
      {
        if ( (v61 & 0x200) != 0 )
        {
          v61 = *(_DWORD *)(v95 + 184);
          v14 = v92;
        }
        if ( (v61 & 0x20000) != 0 )
        {
          v64 = *v59;
          if ( *v59 < v63 )
          {
            v65 = (v61 & 0x200) == 0;
LABEL_203:
            if ( !v65 )
              v14 = v92;
            goto LABEL_205;
          }
          if ( *v46 > v63 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(v14 + 272) + 16LL) || v63 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v61 & 0x200) != 0 )
              {
                v65 = v64 == v63;
                goto LABEL_203;
              }
LABEL_205:
              *v59 = v63;
            }
            else
            {
              v66 = (v63 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v66 < v64 )
              {
                if ( (v61 & 0x200) != 0 )
                  v14 = v92;
                *v59 = v66;
              }
            }
          }
        }
        *v46 = v63;
      }
    }
    *v62 = a4;
    NtfsSetBothCacheSizes(a1, *v108, v60, v14);
    NtfsAcquireExclusiveScbEx(a1, v14, 0);
    v67 = 1;
    NtfsWriteFileSizes(a1, v14, 0LL, 0, 1, 1);
  }
  if ( !v67 )
    NtfsAcquireExclusiveScbEx(a1, v14, 0);
  NtfsFlushFcb(a1, *(_QWORD *)(v14 + 168), 0);
  if ( a7 )
    v68 = (CLFS_LSN *)&a2[37];
  else
    v68 = plsn1;
  v69 = (__int64 *)((unsigned __int64)v68 & -(__int64)(ClfsLsnLess(
                                                         (const CLFS_LSN *)(*(_QWORD *)(v109 + 168) + 248LL),
                                                         v68) != 0));
  if ( !v68 )
  {
    v72 = *(_QWORD *)(v95 + 168);
    goto LABEL_218;
  }
  v72 = *(_QWORD *)(v14 + 168);
  if ( (*(_DWORD *)(v72 + 4) & 0x100000) != 0 )
  {
LABEL_218:
    v73 = 0;
    goto LABEL_219;
  }
  v73 = 1;
LABEL_219:
  TxfUpdateTxfDataAttributeMembers(a1, v72, v70, v71, (__int64)Timeout, 0, v73, (__int64 *)v68, v69, 0LL, 0LL, 0LL, 0LL);
  if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 && (Src[85] & 8) != 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v14 + 168) + 320LL) + 136LL), 1u);
    v74 = *(_QWORD *)(v14 + 168);
    v94 = *(_QWORD *)(v74 + 320);
    v75 = v94;
    TxfUnchargeQuotaFromTxfFcb(a1, v74, *((_QWORD *)Src + 20));
    ExReleaseResourceLite(*(PERESOURCE *)(v75 + 136));
    v94 = 0LL;
  }
  NtfsCheckpointCurrentTransaction(a1);
  v76 = *(_QWORD *)(v14 + 512);
  if ( v76 )
  {
    *(_QWORD *)(v76 + 96) = *v46;
    *(_QWORD *)(*(_QWORD *)(v14 + 512) + 104LL) = *(_QWORD *)(v14 + 32);
    *(_DWORD *)(*(_QWORD *)(v14 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v14 + 512) + 24LL);
    v77 = *(_QWORD *)(v95 + 512);
    if ( v77 )
    {
      v78 = Src[85];
      if ( (v78 & 4) != 0 && (*(_BYTE *)(a1 + 428) & 0x40) != 0 )
      {
        v79 = *(_DWORD *)(v77 + 24);
        v80 = (v78 & 1) != 0 ? v79 | 8 : v79 & 0xFFFFFFF7;
        *(_DWORD *)(v77 + 24) = v80;
        v81 = *(_QWORD *)(*(_QWORD *)(v14 + 512) + 56LL);
        if ( v81 )
        {
          while ( *(_WORD *)(v81 + 304) != Src[84] )
          {
            _InterlockedOr((volatile signed __int32 *)(v81 + 8), 0x2000u);
            v81 = *(_QWORD *)(v81 + 32);
          }
          if ( (Src[85] & 2) != 0 )
            _InterlockedOr((volatile signed __int32 *)(v81 + 8), 4u);
          else
            _InterlockedAnd((volatile signed __int32 *)(v81 + 8), 0xFFFFFFFB);
          *(_QWORD *)(v81 + 88) = *((_QWORD *)Src + 19);
          *(_QWORD *)(v81 + 96) = *((_QWORD *)Src + 18);
        }
      }
    }
  }
LABEL_253:
  if ( v94 )
    ExReleaseResourceLite(*(PERESOURCE *)(v94 + 136));
  if ( P )
    ExFreePoolWithTag(P, 0);
}
