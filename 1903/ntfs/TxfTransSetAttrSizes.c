/*
 * XREFs of TxfTransSetAttrSizes @ 0x1C024F7C4
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C024D33C (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C024DE2C (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C0004710 (NtfsSetBothCacheSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C0058370 (TxfAlreadyWroteClr.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00B39F8 (NtfsCreateInternalAttributeStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C00D6308 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfTransWriteLogArray @ 0x1C00D7BA8 (TxfTransWriteLogArray.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddPagingIoToFcb @ 0x1C014C7C8 (NtfsAddPagingIoToFcb.c)
 *     NtfsFlushFcb @ 0x1C01EBF04 (NtfsFlushFcb.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C022D8EC (TxfChargeQuotaToTxfFcb.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C0231968 (TxfRaiseBoundsCheckFailure.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1C02333EC (TxfUnchargeQuotaFromTxfFcb.c)
 *     TxfOpenFileCheckId @ 0x1C0237124 (TxfOpenFileCheckId.c)
 *     TxfFloatNonpagedScb @ 0x1C023A47C (TxfFloatNonpagedScb.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C0244760 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfTransSetAttrSizes(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        LARGE_INTEGER a4,
        LARGE_INTEGER a5,
        CLFS_LSN *a6,
        int a7)
{
  CLFS_LSN *v10; // rbx
  BOOLEAN v11; // al
  CLFS_LSN *v12; // rcx
  NTSTATUS v13; // ebx
  _QWORD *v14; // r15
  const CLFS_LSN **v15; // r14
  __int64 v16; // rdx
  __int64 i; // rax
  const CLFS_LSN *v18; // rcx
  char v19; // r15
  LARGE_INTEGER *p_AllocationSize; // rbx
  _QWORD *v21; // rsi
  DWORD LowPart; // eax
  unsigned __int64 *v23; // rbx
  __int64 v24; // r9
  PVOID PoolWithTag; // rbx
  unsigned int v26; // ecx
  int v27; // ecx
  ULONG v28; // r8d
  LARGE_INTEGER *v29; // rbx
  LARGE_INTEGER v30; // r13
  __int64 v31; // rcx
  __int64 j; // rcx
  NTSTATUS v33; // eax
  __int64 k; // rax
  const CLFS_LSN *v35; // rcx
  __int64 v36; // rcx
  __int64 m; // rcx
  __int64 n; // rax
  const CLFS_LSN *v39; // rcx
  LARGE_INTEGER *v40; // rbx
  LARGE_INTEGER *v41; // r15
  DWORD v42; // eax
  LARGE_INTEGER *v43; // rcx
  LONGLONG QuadPart; // rsi
  DWORD v45; // edx
  signed __int64 v46; // r9
  bool v47; // zf
  signed __int64 v48; // r15
  DWORD v49; // edx
  struct _CC_FILE_SIZES *v50; // rsi
  signed __int64 v51; // r9
  bool v52; // zf
  signed __int64 v53; // rbx
  struct _CC_FILE_SIZES *v54; // r15
  struct _CC_FILE_SIZES *v55; // r13
  _FILE_OBJECT **v56; // rsi
  LARGE_INTEGER v57; // rdx
  LARGE_INTEGER ValidDataLength; // rbx
  LARGE_INTEGER *v59; // rcx
  DWORD v60; // r9d
  signed __int64 v61; // rdx
  bool v62; // zf
  signed __int64 v63; // rsi
  LARGE_INTEGER *v64; // rbx
  char v65; // si
  CLFS_LSN *v66; // rbx
  __int64 *v67; // rcx
  __int64 v68; // r8
  __int64 v69; // r9
  _QWORD *v70; // r13
  __int64 v71; // rdx
  int v72; // eax
  __int64 v73; // rdx
  __int64 v74; // rbx
  struct _CC_FILE_SIZES *v75; // rbx
  LARGE_INTEGER FileSize; // rdx
  __int64 v77; // rdx
  __int16 v78; // r8
  __int64 v79; // rcx
  unsigned __int64 v80; // rax
  __int64 v81; // rcx
  unsigned __int64 v82; // rax
  __int64 v83; // rcx
  int v84; // ecx
  int v85; // [rsp+20h] [rbp-128h]
  char v86[7]; // [rsp+71h] [rbp-D7h] BYREF
  struct _CC_FILE_SIZES *v87; // [rsp+78h] [rbp-D0h]
  char v88; // [rsp+80h] [rbp-C8h]
  LARGE_INTEGER *p_ValidDataLength; // [rsp+88h] [rbp-C0h]
  NTSTATUS Status; // [rsp+90h] [rbp-B8h]
  __int64 ullOffset; // [rsp+98h] [rbp-B0h] BYREF
  _QWORD *v92; // [rsp+A0h] [rbp-A8h]
  LARGE_INTEGER *v93; // [rsp+A8h] [rbp-A0h]
  CLFS_LSN *plsn1; // [rsp+B0h] [rbp-98h]
  PVOID P; // [rsp+B8h] [rbp-90h]
  int v96; // [rsp+C0h] [rbp-88h]
  int v97; // [rsp+C4h] [rbp-84h]
  int v98; // [rsp+C8h] [rbp-80h]
  int v99; // [rsp+CCh] [rbp-7Ch]
  int v100; // [rsp+D0h] [rbp-78h]
  LARGE_INTEGER FileInformation; // [rsp+D8h] [rbp-70h] BYREF
  PFILE_OBJECT FileObject; // [rsp+E0h] [rbp-68h] BYREF
  _FILE_OBJECT **v103; // [rsp+E8h] [rbp-60h]
  struct _CC_FILE_SIZES *v104; // [rsp+F0h] [rbp-58h]
  CLFS_WRITE_ENTRY v105; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v106; // [rsp+108h] [rbp-40h]
  int v107; // [rsp+110h] [rbp-38h]
  __int64 v108[6]; // [rsp+118h] [rbp-30h] BYREF

  FileInformation.QuadPart = 0LL;
  ullOffset = 0LL;
  v86[0] = 0;
  P = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0xB0u )
    TxfRaiseBoundsCheckFailure();
  if ( a7 )
  {
    plsn1 = a6;
  }
  else
  {
    v10 = (CLFS_LSN *)(a3 + 104);
    v11 = ClfsLsnNull((const CLFS_LSN *)(a3 + 104));
    v12 = a6;
    if ( !v11 )
      v12 = v10;
    plsn1 = v12;
  }
  v13 = TxfOpenFileCheckId(
          a1,
          (__int64)a2,
          a3,
          a3 + 80,
          (unsigned __int16 *)(a3 + 96),
          2,
          *(_BYTE *)(a3 + 74) & 8,
          v86,
          v108,
          &FileObject);
  Status = v13;
  if ( v13 >= 0 && !v86[0] )
  {
    v14 = (_QWORD *)*((_QWORD *)FileObject + 3);
    v92 = v14;
    v87 = (struct _CC_FILE_SIZES *)v14;
    v15 = (const CLFS_LSN **)(v14 + 21);
    v16 = v14[21];
    if ( !*(_QWORD *)(v16 + 112) )
    {
      NtfsAcquireExclusiveFcb(a1, v16, 0LL, 0);
      NtfsAddPagingIoToFcb(a1, (__int64)*v15, 0);
      NtfsReleaseFcbEx(a1, (__int64)*v15, 0);
      v16 = v14[21];
    }
    NtfsAcquirePagingResourceExclusive(a1, v16, 1u);
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v96 = i;
      if ( (unsigned int)i >= 2 )
        break;
      v18 = *(const CLFS_LSN **)(a1 + 8 * i + 40);
      if ( !v18 || v18 == *v15 )
      {
        *(_QWORD *)(a1 + 8LL * (unsigned int)i + 40) = *v15;
        break;
      }
    }
    v19 = 1;
    v88 = 1;
    if ( (v87[20].ValidDataLength.LowPart & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3242340LL);
      ExRaiseStatus(-1073741202);
    }
    if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
    {
      p_AllocationSize = &v87->AllocationSize;
      NtfsAcquireExclusiveScbEx(a1, (__int64)v87, 0);
      TxfRebuildTxfStructuresForRecovery(a1, (__int64)p_AllocationSize, (__int64)a2, &ullOffset);
      v21 = *(_QWORD **)(p_AllocationSize[64].QuadPart + 56);
      LowPart = p_AllocationSize[23].LowPart;
      v23 = v21 + 10;
      if ( (LowPart & 8) != 0 )
        *v23 = (a4.QuadPart + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      else
        *v23 = -*(_DWORD *)(v87[7].FileSize.QuadPart + 356) & (a4.QuadPart
                                                             + *(_DWORD *)(v87[7].FileSize.QuadPart + 356)
                                                             - 1);
      v24 = *(_QWORD *)(a3 + 160);
      if ( v24 )
      {
        TxfChargeQuotaToTxfFcb(a1, *v15, 0LL, v24);
        NtfsCheckpointCurrentTransaction(a1);
      }
      v21[12] = a5.QuadPart;
      v21[11] = a4.QuadPart;
      v21[33] = v23;
      ExReleaseResourceLite(*(PERESOURCE *)(ullOffset + 136));
      ullOffset = 0LL;
      goto LABEL_217;
    }
    if ( !(*v15)[40].ullOffset )
      TxfRebuildTxfStructuresForRecovery(a1, (__int64)v87, (__int64)a2, 0LL);
    if ( a7 )
    {
      if ( !TxfAlreadyWroteClr(a1, a2, 9, 1) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xB0uLL, 0x31667854u);
        P = PoolWithTag;
        memset(PoolWithTag, 0, 0xB0uLL);
        v26 = *(_DWORD *)(a3 + 64);
        if ( v26 > 0xB0 )
          v26 = 176;
        memmove(PoolWithTag, (const void *)a3, v26);
        v105.Buffer = PoolWithTag;
        v105.ByteLength = 176;
        v27 = 2 * (*(unsigned __int16 *)(a3 + 88) + *(unsigned __int16 *)(a3 + 96));
        v28 = 1;
        if ( (unsigned int)(v27 + 176) > 0xB0 )
        {
          v106 = a3 + 176;
          v107 = v27;
          v28 = 2;
        }
        v29 = (LARGE_INTEGER *)P;
        *(_WORD *)P = 65;
        v29->HighPart = 9;
        v30 = a5;
        v29[16] = a5;
        v29[17] = a4;
        v29[15].QuadPart = 0LL;
        v29[14].QuadPart = 0LL;
        TxfTransWriteLogArray(
          (__int64)a2,
          &v105,
          v28,
          ~(unsigned __int8)(a2[2].offset.idxRecord >> 3) & 4,
          a1,
          0,
          1,
          0,
          0LL);
LABEL_41:
        if ( v87[1].FileSize.QuadPart != a4.QuadPart )
        {
          FileInformation = a4;
          v31 = (__int64)*v15;
          if ( LOWORD((*v15)->offset.idxRecord) != 1794 )
            v31 = *(_QWORD *)(v31 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v31 + 112));
          if ( a1 )
          {
            for ( j = 0LL; ; j = (unsigned int)(j + 1) )
            {
              v97 = j;
              if ( (unsigned int)j >= 2 )
                break;
              if ( *(const CLFS_LSN **)(a1 + 8 * j + 40) == *v15 )
                *(_QWORD *)(a1 + 8 * j + 40) = 0LL;
            }
          }
          v19 = 0;
          v88 = 0;
          while ( 1 )
          {
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            NtfsPurgeFileRecordCache(a1);
            v33 = IoSetInformation(FileObject, FileEndOfFileInformation, 8u, &FileInformation);
            Status = v33;
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            if ( !v33 )
              break;
            if ( v33 != -1073741245 || (a2[2].offset.idxRecord & 8) != 0 || (*(_DWORD *)(a1 + 428) & 0x40) == 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 3242627LL);
              ExRaiseStatus(Status);
            }
            NtfsAcquirePagingResourceExclusive(a1, (__int64)*v15, 1u);
            for ( k = 0LL; ; k = (unsigned int)(k + 1) )
            {
              v98 = k;
              if ( (unsigned int)k >= 2 )
                break;
              v35 = *(const CLFS_LSN **)(a1 + 8 * k + 40);
              if ( !v35 || v35 == *v15 )
              {
                *(_QWORD *)(a1 + 8LL * (unsigned int)k + 40) = *v15;
                break;
              }
            }
            NtfsAcquireExclusiveFcb(a1, (__int64)*v15, 0LL, 4);
            TxfFloatNonpagedScb(a1, v87);
            NtfsReleaseFcbEx(a1, (__int64)*v15, 0);
            v36 = (__int64)*v15;
            if ( LOWORD((*v15)->offset.idxRecord) != 1794 )
              v36 = *(_QWORD *)(v36 + 168);
            ExReleaseResourceLite(*(PERESOURCE *)(v36 + 112));
            if ( a1 )
            {
              for ( m = 0LL; ; m = (unsigned int)(m + 1) )
              {
                v99 = m;
                if ( (unsigned int)m >= 2 )
                  break;
                if ( *(const CLFS_LSN **)(a1 + 8 * m + 40) == *v15 )
                  *(_QWORD *)(a1 + 8 * m + 40) = 0LL;
              }
            }
          }
        }
        if ( !v19 )
        {
          NtfsAcquirePagingResourceExclusive(a1, (__int64)*v15, 1u);
          for ( n = 0LL; ; n = (unsigned int)(n + 1) )
          {
            v100 = n;
            if ( (unsigned int)n >= 2 )
              break;
            v39 = *(const CLFS_LSN **)(a1 + 8 * n + 40);
            if ( !v39 || v39 == *v15 )
            {
              *(_QWORD *)(a1 + 8LL * (unsigned int)n + 40) = *v15;
              break;
            }
          }
          if ( (v87[20].ValidDataLength.LowPart & 0x10000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3242648LL);
            ExRaiseStatus(-1073741202);
          }
        }
        v40 = &v87->AllocationSize;
        p_ValidDataLength = &v87[1].ValidDataLength;
        if ( v87[1].ValidDataLength.QuadPart <= v30.QuadPart )
        {
          v65 = 0;
LABEL_173:
          if ( !v65 )
            NtfsAcquireExclusiveScbEx(a1, (__int64)v87, 0);
          NtfsFlushFcb(a1, (__int64)*v15, 0);
          if ( a7 )
            v66 = (CLFS_LSN *)&a2[37];
          else
            v66 = plsn1;
          v67 = (__int64 *)((unsigned __int64)v66 & -(__int64)(ClfsLsnLess(*v15 + 31, v66) != 0));
          if ( v66 )
          {
            v71 = (__int64)*v15;
            v70 = v92;
            if ( ((*v15)->offset.cidContainer & 0x100000) == 0 )
            {
              v72 = 1;
LABEL_180:
              TxfUpdateTxfDataAttributeMembers(a1, v71, v68, v69, v85, 0, v72, (__int64 *)v66, v67, 0LL, 0LL, 0LL, 0LL);
              if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 && (*(_BYTE *)(a3 + 170) & 8) != 0 )
              {
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)((*v15)[40].ullOffset + 136), 1u);
                v73 = (__int64)*v15;
                ullOffset = (*v15)[40].ullOffset;
                v74 = ullOffset;
                TxfUnchargeQuotaFromTxfFcb(a1, v73, *(_QWORD *)(a3 + 160));
                ExReleaseResourceLite(*(PERESOURCE *)(v74 + 136));
                ullOffset = 0LL;
              }
              NtfsCheckpointCurrentTransaction(a1);
              v75 = v87;
              FileSize = v87[21].FileSize;
              if ( FileSize.QuadPart )
              {
                *(LARGE_INTEGER *)(FileSize.QuadPart + 96) = *p_ValidDataLength;
                *(_QWORD *)(v75[21].FileSize.QuadPart + 104) = v75[1].FileSize.QuadPart;
                *(_DWORD *)(v75[21].FileSize.QuadPart + 24) = *(_DWORD *)(v75[21].FileSize.QuadPart + 24);
                v77 = v70[64];
                if ( v77 )
                {
                  v78 = *(_WORD *)(a3 + 170);
                  if ( (v78 & 4) != 0 && (*(_BYTE *)(a1 + 428) & 0x40) != 0 )
                  {
                    if ( (v78 & 1) != 0 )
                      *(_DWORD *)(v77 + 24) |= 8u;
                    else
                      *(_DWORD *)(v77 + 24) &= ~8u;
                    v79 = *(_QWORD *)(v75[21].FileSize.QuadPart + 56);
                    if ( v79 )
                    {
                      while ( *(_WORD *)(v79 + 304) != *(_WORD *)(a3 + 168) )
                      {
                        _InterlockedOr((volatile signed __int32 *)(v79 + 8), 0x2000u);
                        v79 = *(_QWORD *)(v79 + 32);
                      }
                      if ( (*(_BYTE *)(a3 + 170) & 2) != 0 )
                        _InterlockedOr((volatile signed __int32 *)(v79 + 8), 4u);
                      else
                        _InterlockedAnd((volatile signed __int32 *)(v79 + 8), 0xFFFFFFFB);
                      *(_QWORD *)(v79 + 88) = *(_QWORD *)(a3 + 152);
                      *(_QWORD *)(v79 + 96) = *(_QWORD *)(a3 + 144);
                    }
                  }
                }
              }
              goto LABEL_217;
            }
          }
          else
          {
            v70 = v92;
            v71 = v92[21];
          }
          v72 = 0;
          goto LABEL_180;
        }
        NtfsPurgeFileRecordCache(a1);
        NtfsCreateInternalAttributeStream(a1, (__int64)v40, 0, 0, 0LL, 0LL);
        v41 = v40 + 23;
        v93 = v40 + 23;
        v42 = v40[23].LowPart;
        v43 = p_ValidDataLength;
        if ( (v42 & 0x20000) == 0 || v40[4].QuadPart >= v30.QuadPart )
          goto LABEL_119;
        QuadPart = v40[56].QuadPart;
        if ( v30.QuadPart < QuadPart )
          QuadPart = v30.QuadPart;
        if ( QuadPart <= p_ValidDataLength->QuadPart )
        {
LABEL_119:
          v104 = v87;
          v87[1].FileSize = v30;
          if ( (v41->LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3242673LL);
            v43 = p_ValidDataLength;
          }
          v49 = v41->LowPart;
          if ( (v41->LowPart & 0x20000) != 0 )
          {
            v50 = v87;
            v51 = v87[18].ValidDataLength.QuadPart;
            if ( v51 < v30.QuadPart )
            {
              v52 = (v41->LowPart & 0x200) == 0;
              goto LABEL_136;
            }
            if ( v43->QuadPart <= v30.QuadPart )
              goto LABEL_140;
            if ( !*(_QWORD *)(v87[11].FileSize.QuadPart + 16) || v30.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v49 & 0x200) == 0 )
              {
LABEL_139:
                v50[18].ValidDataLength = v30;
                goto LABEL_140;
              }
              v52 = v51 == v30.QuadPart;
LABEL_136:
              if ( !v52 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3242673LL);
              goto LABEL_139;
            }
            v53 = (v30.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v53 < v51 )
            {
              if ( (v49 & 0x200) != 0 && v51 != v53 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3242673LL);
              v50[18].ValidDataLength.QuadPart = v53;
            }
          }
LABEL_140:
          *p_ValidDataLength = v30;
          v54 = v87;
          if ( v87[18].ValidDataLength.QuadPart > v30.QuadPart )
            v87[18].ValidDataLength = v30;
          v55 = v87 + 1;
          v56 = (_FILE_OBJECT **)&v87[11];
          v103 = (_FILE_OBJECT **)&v87[11];
          NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)v87[11].AllocationSize.QuadPart, v87 + 1, (__int64)v87);
          v57 = a4;
          if ( (v93->LowPart & 0x20000) == 0 || v104[1].FileSize.QuadPart >= a4.QuadPart )
            goto LABEL_165;
          ValidDataLength = v54[18].ValidDataLength;
          if ( a4.QuadPart < ValidDataLength.QuadPart )
            ValidDataLength = a4;
          v59 = p_ValidDataLength;
          if ( ValidDataLength.QuadPart <= p_ValidDataLength->QuadPart )
          {
LABEL_164:
            v57 = a4;
LABEL_165:
            v104[1].FileSize = v57;
            v64 = &v87->AllocationSize;
            NtfsSetBothCacheSizes(a1, *v56, v55, (__int64)v87);
            NtfsAcquireExclusiveScbEx(a1, (__int64)v64, 0);
            v65 = 1;
            NtfsWriteFileSizes(a1, (__int64)v64, 0LL, 0, 1, 1);
            goto LABEL_173;
          }
          if ( (v93->LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3242690LL);
            v59 = p_ValidDataLength;
          }
          v60 = v93->LowPart;
          if ( (v93->LowPart & 0x20000) != 0 )
          {
            v61 = v54[18].ValidDataLength.QuadPart;
            if ( v61 < ValidDataLength.QuadPart )
            {
              v62 = (v93->LowPart & 0x200) == 0;
              goto LABEL_168;
            }
            if ( v59->QuadPart > ValidDataLength.QuadPart )
            {
              if ( *(_QWORD *)(v87[11].FileSize.QuadPart + 16) && ValidDataLength.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
              {
                v63 = (ValidDataLength.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v63 < v61 )
                {
                  if ( (v60 & 0x200) != 0 && v61 != v63 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3242690LL);
                  v54[18].ValidDataLength.QuadPart = v63;
                }
                v56 = v103;
                goto LABEL_163;
              }
              if ( (v60 & 0x200) == 0 )
                goto LABEL_171;
              v62 = v61 == ValidDataLength.QuadPart;
LABEL_168:
              if ( !v62 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3242690LL);
LABEL_171:
              v54[18].ValidDataLength = ValidDataLength;
            }
          }
LABEL_163:
          *p_ValidDataLength = ValidDataLength;
          goto LABEL_164;
        }
        if ( (v42 & 0x200) != 0 && NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3242672LL);
          v43 = p_ValidDataLength;
        }
        v45 = v41->LowPart;
        if ( (v41->LowPart & 0x20000) != 0 )
        {
          v46 = v40[56].QuadPart;
          if ( v46 < QuadPart )
          {
            v47 = (v41->LowPart & 0x200) == 0;
            goto LABEL_114;
          }
          if ( v43->QuadPart > QuadPart )
          {
            if ( *(_QWORD *)(v87[11].FileSize.QuadPart + 16) )
            {
              if ( QuadPart == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v45 & 0x200) != 0 && v46 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3242672LL);
                v40[56].QuadPart = 0x7FFFFFFFFFFFFFFFLL;
              }
              else
              {
                v48 = (QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v48 < v46 )
                {
                  if ( (v45 & 0x200) != 0 && v46 != v48 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3242672LL);
                  v40[56].QuadPart = v48;
                }
                v41 = v93;
              }
              v43 = p_ValidDataLength;
              goto LABEL_118;
            }
            if ( (v45 & 0x200) == 0 )
              goto LABEL_117;
            v47 = v46 == QuadPart;
LABEL_114:
            if ( !v47 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3242672LL);
LABEL_117:
            v43 = p_ValidDataLength;
            v40[56].QuadPart = QuadPart;
          }
        }
LABEL_118:
        v43->QuadPart = QuadPart;
        goto LABEL_119;
      }
    }
    else if ( !ClfsLsnLess(*v15 + 29, plsn1) )
    {
      goto LABEL_217;
    }
    v30 = a5;
    goto LABEL_41;
  }
  if ( (a2[2].offset.idxRecord & 0x10) != 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 31030, "Status", v13);
    if ( v13 == -1073741801
      || (v80 = (unsigned int)(v13 + 1073741697), (unsigned int)v80 <= 0x22)
      && (v81 = 0x408000001LL, _bittest64(&v81, v80)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v13 == -1072037845
           || v13 == -1073741202
           || v13 == -1073741435
           || v13 == -1073741496
           || (v82 = (unsigned int)(v13 + 1073741667), (unsigned int)v82 <= 0x23)
           && (v83 = 0x800000041LL, _bittest64(&v83, v82))
           || (unsigned int)(v13 + 1073741811) <= 0x15 && (v84 = 2097219, _bittest(&v84, v13 + 1073741811))
           || v13 == -2147483626
           || v13 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3242295LL);
  }
LABEL_217:
  if ( ullOffset )
    ExReleaseResourceLite(*(PERESOURCE *)(ullOffset + 136));
  if ( P )
    ExFreePoolWithTag(P, 0);
}
