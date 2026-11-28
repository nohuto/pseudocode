/*
 * XREFs of TxfTransSetAttrSizes @ 0x1C0243DFC
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0241998 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0242480 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsSetBothCacheSizes @ 0x1C001B500 (NtfsSetBothCacheSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C00581EC (TxfAlreadyWroteClr.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00B1B64 (NtfsAddPagingIoToFcb.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     TxfTransWriteLogArray @ 0x1C014F004 (TxfTransWriteLogArray.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsFlushFcb @ 0x1C01D89AC (NtfsFlushFcb.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C022271C (TxfChargeQuotaToTxfFcb.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C022670C (TxfRaiseBoundsCheckFailure.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1C0227F6C (TxfUnchargeQuotaFromTxfFcb.c)
 *     TxfOpenFileCheckId @ 0x1C022B93C (TxfOpenFileCheckId.c)
 *     TxfFloatNonpagedScb @ 0x1C022EC04 (TxfFloatNonpagedScb.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C0238F54 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfTransSetAttrSizes(
        __int64 a1,
        CLFS_LSN *a2,
        __int64 a3,
        LARGE_INTEGER a4,
        __int64 a5,
        CLFS_LSN *a6,
        int a7)
{
  CLFS_LSN *v10; // rbx
  BOOLEAN v11; // al
  CLFS_LSN *v12; // rcx
  NTSTATUS v13; // ebx
  struct _CC_FILE_SIZES *v14; // r14
  __int64 *v15; // r12
  __int64 QuadPart; // rdx
  __int64 i; // rax
  __int64 v18; // rcx
  char v19; // r14
  LARGE_INTEGER *p_AllocationSize; // rbx
  _QWORD *v21; // rsi
  unsigned __int64 *v22; // r14
  __int64 v23; // r9
  PVOID PoolWithTag; // rbx
  unsigned int v25; // ecx
  int v26; // ecx
  ULONG v27; // r8d
  LARGE_INTEGER *v28; // rbx
  __int64 v29; // r13
  __int64 v30; // rcx
  __int64 j; // rcx
  NTSTATUS v32; // eax
  __int64 k; // rax
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 m; // rcx
  __int64 n; // rax
  __int64 v38; // rcx
  LARGE_INTEGER *v39; // rbx
  LARGE_INTEGER *v40; // r14
  DWORD LowPart; // eax
  __int64 *v42; // rcx
  __int64 v43; // rsi
  DWORD v44; // edx
  signed __int64 v45; // r9
  bool v46; // zf
  signed __int64 v47; // r14
  DWORD v48; // edx
  struct _CC_FILE_SIZES *v49; // rsi
  signed __int64 v50; // r9
  bool v51; // zf
  signed __int64 v52; // rbx
  struct _CC_FILE_SIZES *v53; // r14
  struct _CC_FILE_SIZES *v54; // r13
  _FILE_OBJECT **v55; // rsi
  LARGE_INTEGER v56; // rdx
  LARGE_INTEGER ValidDataLength; // rbx
  LARGE_INTEGER *v58; // rcx
  DWORD v59; // r9d
  signed __int64 v60; // rdx
  bool v61; // zf
  signed __int64 v62; // rsi
  LARGE_INTEGER *v63; // rbx
  char v64; // si
  CLFS_LSN *v65; // rbx
  __int64 *v66; // rcx
  __int64 v67; // r8
  __int64 v68; // r9
  struct _CC_FILE_SIZES *v69; // r13
  __int64 v70; // rdx
  int v71; // eax
  __int64 v72; // rdx
  __int64 v73; // rbx
  struct _CC_FILE_SIZES *v74; // rbx
  LARGE_INTEGER FileSize; // rdx
  LARGE_INTEGER v76; // rdx
  __int16 v77; // r8
  int v78; // eax
  unsigned int v79; // eax
  __int64 v80; // rcx
  unsigned __int64 v81; // rax
  __int64 v82; // rcx
  unsigned __int64 v83; // rax
  __int64 v84; // rcx
  int v85; // ecx
  __int64 v86; // [rsp+20h] [rbp-138h]
  char v87[7]; // [rsp+71h] [rbp-E7h] BYREF
  struct _CC_FILE_SIZES *v88; // [rsp+78h] [rbp-E0h]
  char v89; // [rsp+80h] [rbp-D8h]
  LARGE_INTEGER *p_ValidDataLength; // [rsp+88h] [rbp-D0h]
  NTSTATUS Status; // [rsp+90h] [rbp-C8h]
  __int64 v92; // [rsp+98h] [rbp-C0h] BYREF
  struct _CC_FILE_SIZES *v93; // [rsp+A0h] [rbp-B8h]
  LARGE_INTEGER *v94; // [rsp+A8h] [rbp-B0h]
  CLFS_LSN *plsn1; // [rsp+B0h] [rbp-A8h]
  PVOID P; // [rsp+B8h] [rbp-A0h]
  int v97; // [rsp+C0h] [rbp-98h]
  int v98; // [rsp+C4h] [rbp-94h]
  int v99; // [rsp+C8h] [rbp-90h]
  int v100; // [rsp+CCh] [rbp-8Ch]
  int v101; // [rsp+D0h] [rbp-88h]
  PFILE_OBJECT FileObject; // [rsp+D8h] [rbp-80h] BYREF
  _FILE_OBJECT **v103; // [rsp+E0h] [rbp-78h]
  struct _CC_FILE_SIZES *v104; // [rsp+E8h] [rbp-70h]
  LARGE_INTEGER FileInformation; // [rsp+F0h] [rbp-68h] BYREF
  struct _CC_FILE_SIZES *v106; // [rsp+F8h] [rbp-60h]
  CLFS_WRITE_ENTRY v107; // [rsp+100h] [rbp-58h] BYREF
  __int64 v108; // [rsp+110h] [rbp-48h]
  int v109; // [rsp+118h] [rbp-40h]
  __int64 v110[7]; // [rsp+120h] [rbp-38h] BYREF

  v92 = 0LL;
  v87[0] = 0;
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
          a2,
          a3,
          (__int64 *)(a3 + 80),
          (unsigned __int16 *)(a3 + 96),
          2,
          *(_BYTE *)(a3 + 74) & 8,
          v87,
          v110,
          &FileObject);
  Status = v13;
  if ( v13 >= 0 && !v87[0] )
  {
    v14 = (struct _CC_FILE_SIZES *)*((_QWORD *)FileObject + 3);
    v93 = v14;
    v88 = v14;
    v106 = v14;
    v15 = (__int64 *)&v14[7];
    QuadPart = v14[7].AllocationSize.QuadPart;
    if ( !*(_QWORD *)(QuadPart + 112) )
    {
      NtfsAcquireExclusiveFcb(a1, QuadPart, 0LL, 0);
      NtfsAddPagingIoToFcb(a1, *v15, 0);
      NtfsReleaseFcbEx(a1, *v15, 0);
      QuadPart = v14[7].AllocationSize.QuadPart;
    }
    NtfsAcquirePagingResourceExclusive(a1, QuadPart, 1u);
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v97 = i;
      if ( (unsigned int)i >= 2 )
        break;
      v18 = *(_QWORD *)(a1 + 8 * i + 40);
      if ( !v18 || v18 == *v15 )
      {
        *(_QWORD *)(a1 + 8LL * (unsigned int)i + 40) = *v15;
        break;
      }
    }
    v19 = 1;
    v89 = 1;
    if ( (v88[20].ValidDataLength.LowPart & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3242378LL);
      ExRaiseStatus(-1073741202);
    }
    if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
    {
      p_AllocationSize = &v88->AllocationSize;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v88, 0);
      TxfRebuildTxfStructuresForRecovery(a1, (__int64)p_AllocationSize, (__int64)a2, &v92);
      v21 = *(_QWORD **)(p_AllocationSize[64].QuadPart + 56);
      v22 = v21 + 10;
      if ( (p_AllocationSize[23].LowPart & 8) != 0 )
        *v22 = (a4.QuadPart + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      else
        *v22 = -*(_DWORD *)(v88[7].FileSize.QuadPart + 348) & (a4.QuadPart
                                                             + *(_DWORD *)(v88[7].FileSize.QuadPart + 348)
                                                             - 1);
      v23 = *(_QWORD *)(a3 + 160);
      if ( v23 )
      {
        TxfChargeQuotaToTxfFcb(a1, (_QWORD *)*v15, 0LL, v23);
        NtfsCheckpointCurrentTransaction(a1);
      }
      v21[12] = a5;
      v21[11] = a4.QuadPart;
      v21[33] = v22;
      ExReleaseResourceLite(*(PERESOURCE *)(v92 + 136));
      v92 = 0LL;
      goto LABEL_217;
    }
    if ( !*(_QWORD *)(*v15 + 320) )
      TxfRebuildTxfStructuresForRecovery(a1, (__int64)v88, (__int64)a2, 0LL);
    if ( a7 )
    {
      if ( !TxfAlreadyWroteClr(a1, a2, 9, 1) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xB0uLL, 0x31667854u);
        P = PoolWithTag;
        memset(PoolWithTag, 0, 0xB0uLL);
        v25 = *(_DWORD *)(a3 + 64);
        if ( v25 > 0xB0 )
          v25 = 176;
        memmove(PoolWithTag, (const void *)a3, v25);
        v107.Buffer = PoolWithTag;
        v107.ByteLength = 176;
        v26 = 2 * (*(unsigned __int16 *)(a3 + 88) + *(unsigned __int16 *)(a3 + 96));
        v27 = 1;
        if ( (unsigned int)(v26 + 176) > 0xB0 )
        {
          v108 = a3 + 176;
          v109 = v26;
          v27 = 2;
        }
        v28 = (LARGE_INTEGER *)P;
        *(_WORD *)P = 65;
        v28->HighPart = 9;
        v29 = a5;
        v28[16].QuadPart = a5;
        v28[17] = a4;
        v28[15].QuadPart = 0LL;
        v28[14].QuadPart = 0LL;
        TxfTransWriteLogArray(
          (__int64)a2,
          &v107,
          v27,
          ~(unsigned __int8)(a2[2].offset.idxRecord >> 3) & 4,
          a1,
          0,
          1,
          0,
          0LL);
LABEL_41:
        if ( v88[1].FileSize.QuadPart != a4.QuadPart )
        {
          FileInformation = a4;
          v30 = *v15;
          if ( *(_WORD *)*v15 != 1794 )
            v30 = *(_QWORD *)(v30 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v30 + 112));
          if ( a1 )
          {
            for ( j = 0LL; ; j = (unsigned int)(j + 1) )
            {
              v98 = j;
              if ( (unsigned int)j >= 2 )
                break;
              if ( *(_QWORD *)(a1 + 8 * j + 40) == *v15 )
                *(_QWORD *)(a1 + 8 * j + 40) = 0LL;
            }
          }
          v19 = 0;
          v89 = 0;
          while ( 1 )
          {
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            NtfsPurgeFileRecordCache(a1);
            v32 = IoSetInformation(FileObject, FileEndOfFileInformation, 8u, &FileInformation);
            Status = v32;
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            if ( !v32 )
              break;
            if ( v32 != -1073741245 || (a2[2].offset.idxRecord & 8) != 0 || (*(_DWORD *)(a1 + 396) & 0x40) == 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 3242665LL);
              ExRaiseStatus(Status);
            }
            NtfsAcquirePagingResourceExclusive(a1, *v15, 1u);
            for ( k = 0LL; ; k = (unsigned int)(k + 1) )
            {
              v99 = k;
              if ( (unsigned int)k >= 2 )
                break;
              v34 = *(_QWORD *)(a1 + 8 * k + 40);
              if ( !v34 || v34 == *v15 )
              {
                *(_QWORD *)(a1 + 8LL * (unsigned int)k + 40) = *v15;
                break;
              }
            }
            NtfsAcquireExclusiveFcb(a1, *v15, 0LL, 4);
            TxfFloatNonpagedScb(a1, v88);
            NtfsReleaseFcbEx(a1, *v15, 0);
            v35 = *v15;
            if ( *(_WORD *)*v15 != 1794 )
              v35 = *(_QWORD *)(v35 + 168);
            ExReleaseResourceLite(*(PERESOURCE *)(v35 + 112));
            if ( a1 )
            {
              for ( m = 0LL; ; m = (unsigned int)(m + 1) )
              {
                v100 = m;
                if ( (unsigned int)m >= 2 )
                  break;
                if ( *(_QWORD *)(a1 + 8 * m + 40) == *v15 )
                  *(_QWORD *)(a1 + 8 * m + 40) = 0LL;
              }
            }
          }
        }
        if ( !v19 )
        {
          NtfsAcquirePagingResourceExclusive(a1, *v15, 1u);
          for ( n = 0LL; ; n = (unsigned int)(n + 1) )
          {
            v101 = n;
            if ( (unsigned int)n >= 2 )
              break;
            v38 = *(_QWORD *)(a1 + 8 * n + 40);
            if ( !v38 || v38 == *v15 )
            {
              *(_QWORD *)(a1 + 8LL * (unsigned int)n + 40) = *v15;
              break;
            }
          }
          if ( (v88[20].ValidDataLength.LowPart & 0x10000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3242686LL);
            ExRaiseStatus(-1073741202);
          }
        }
        v39 = &v88->AllocationSize;
        p_ValidDataLength = &v88[1].ValidDataLength;
        if ( v88[1].ValidDataLength.QuadPart <= v29 )
        {
          v64 = 0;
LABEL_173:
          if ( !v64 )
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v88, 0);
          NtfsFlushFcb(a1, *v15, 0);
          if ( a7 )
            v65 = a2 + 37;
          else
            v65 = plsn1;
          v66 = (__int64 *)((unsigned __int64)v65 & -(__int64)(ClfsLsnLess(
                                                                 (const CLFS_LSN *)(v106[7].AllocationSize.QuadPart + 256),
                                                                 v65) != 0));
          if ( v65 )
          {
            v70 = *v15;
            v69 = v93;
            if ( (*(_DWORD *)(*v15 + 4) & 0x100000) == 0 )
            {
              v71 = 1;
LABEL_180:
              TxfUpdateTxfDataAttributeMembers(a1, v70, v67, v68, v86, 0, v71, (__int64 *)v65, v66, 0LL, 0LL, 0LL, 0LL);
              if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 && (*(_BYTE *)(a3 + 170) & 8) != 0 )
              {
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*v15 + 320) + 136LL), 1u);
                v72 = *v15;
                v92 = *(_QWORD *)(*v15 + 320);
                v73 = v92;
                TxfUnchargeQuotaFromTxfFcb(a1, v72, *(_QWORD *)(a3 + 160));
                ExReleaseResourceLite(*(PERESOURCE *)(v73 + 136));
                v92 = 0LL;
              }
              NtfsCheckpointCurrentTransaction(a1);
              v74 = v88;
              FileSize = v88[21].FileSize;
              if ( FileSize.QuadPart )
              {
                *(LARGE_INTEGER *)(FileSize.QuadPart + 96) = *p_ValidDataLength;
                *(_QWORD *)(v74[21].FileSize.QuadPart + 104) = v74[1].FileSize.QuadPart;
                *(_DWORD *)(v74[21].FileSize.QuadPart + 24) = *(_DWORD *)(v74[21].FileSize.QuadPart + 24);
                v76 = v69[21].FileSize;
                if ( v76.QuadPart )
                {
                  v77 = *(_WORD *)(a3 + 170);
                  if ( (v77 & 4) != 0 && (*(_BYTE *)(a1 + 396) & 0x40) != 0 )
                  {
                    v78 = *(_DWORD *)(v76.QuadPart + 24);
                    v79 = (v77 & 1) != 0 ? v78 | 8 : v78 & 0xFFFFFFF7;
                    *(_DWORD *)(v76.QuadPart + 24) = v79;
                    v80 = *(_QWORD *)(v74[21].FileSize.QuadPart + 56);
                    if ( v80 )
                    {
                      while ( *(_WORD *)(v80 + 304) != *(_WORD *)(a3 + 168) )
                      {
                        _InterlockedOr((volatile signed __int32 *)(v80 + 8), 0x2000u);
                        v80 = *(_QWORD *)(v80 + 32);
                      }
                      if ( (*(_BYTE *)(a3 + 170) & 2) != 0 )
                        _InterlockedOr((volatile signed __int32 *)(v80 + 8), 4u);
                      else
                        _InterlockedAnd((volatile signed __int32 *)(v80 + 8), 0xFFFFFFFB);
                      *(_QWORD *)(v80 + 88) = *(_QWORD *)(a3 + 152);
                      *(_QWORD *)(v80 + 96) = *(_QWORD *)(a3 + 144);
                    }
                  }
                }
              }
              goto LABEL_217;
            }
          }
          else
          {
            v69 = v93;
            v70 = v93[7].AllocationSize.QuadPart;
          }
          v71 = 0;
          goto LABEL_180;
        }
        NtfsPurgeFileRecordCache(a1);
        NtfsCreateInternalAttributeStream(a1, (__int64)v39, 0, 0, 0LL, 0LL);
        v40 = v39 + 23;
        v94 = v39 + 23;
        LowPart = v39[23].LowPart;
        v42 = (__int64 *)p_ValidDataLength;
        if ( (LowPart & 0x20000) == 0 || v39[4].QuadPart >= v29 )
          goto LABEL_119;
        v43 = v39[56].QuadPart;
        if ( v29 < v43 )
          v43 = v29;
        if ( v43 <= p_ValidDataLength->QuadPart )
        {
LABEL_119:
          v104 = v88;
          v88[1].FileSize.QuadPart = v29;
          if ( (v40->LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3242711LL);
            v42 = (__int64 *)p_ValidDataLength;
          }
          v48 = v40->LowPart;
          if ( (v40->LowPart & 0x20000) != 0 )
          {
            v49 = v88;
            v50 = v88[18].ValidDataLength.QuadPart;
            if ( v50 < v29 )
            {
              v51 = (v40->LowPart & 0x200) == 0;
              goto LABEL_136;
            }
            if ( *v42 <= v29 )
              goto LABEL_140;
            if ( !*(_QWORD *)(v88[11].FileSize.QuadPart + 16) || v29 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v48 & 0x200) == 0 )
              {
LABEL_139:
                v49[18].ValidDataLength.QuadPart = v29;
                goto LABEL_140;
              }
              v51 = v50 == v29;
LABEL_136:
              if ( !v51 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3242711LL);
              goto LABEL_139;
            }
            v52 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v52 < v50 )
            {
              if ( (v48 & 0x200) != 0 && v50 != v52 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3242711LL);
              v49[18].ValidDataLength.QuadPart = v52;
            }
          }
LABEL_140:
          p_ValidDataLength->QuadPart = v29;
          v53 = v88;
          if ( v88[18].ValidDataLength.QuadPart > v29 )
            v88[18].ValidDataLength.QuadPart = v29;
          v54 = v88 + 1;
          v55 = (_FILE_OBJECT **)&v88[11];
          v103 = (_FILE_OBJECT **)&v88[11];
          NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)v88[11].AllocationSize.QuadPart, v88 + 1, (__int64)v88);
          v56 = a4;
          if ( (v94->LowPart & 0x20000) == 0 || v104[1].FileSize.QuadPart >= a4.QuadPart )
            goto LABEL_165;
          ValidDataLength = v53[18].ValidDataLength;
          if ( a4.QuadPart < ValidDataLength.QuadPart )
            ValidDataLength = a4;
          v58 = p_ValidDataLength;
          if ( ValidDataLength.QuadPart <= p_ValidDataLength->QuadPart )
          {
LABEL_164:
            v56 = a4;
LABEL_165:
            v104[1].FileSize = v56;
            v63 = &v88->AllocationSize;
            NtfsSetBothCacheSizes(a1, *v55, v54, (__int64)v88);
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v63, 0);
            v64 = 1;
            NtfsWriteFileSizes(a1, (__int64)v63, 0LL, 0, 1, 1);
            goto LABEL_173;
          }
          if ( (v94->LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3242728LL);
            v58 = p_ValidDataLength;
          }
          v59 = v94->LowPart;
          if ( (v94->LowPart & 0x20000) != 0 )
          {
            v60 = v53[18].ValidDataLength.QuadPart;
            if ( v60 < ValidDataLength.QuadPart )
            {
              v61 = (v94->LowPart & 0x200) == 0;
              goto LABEL_168;
            }
            if ( v58->QuadPart > ValidDataLength.QuadPart )
            {
              if ( *(_QWORD *)(v88[11].FileSize.QuadPart + 16) && ValidDataLength.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
              {
                v62 = (ValidDataLength.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v62 < v60 )
                {
                  if ( (v59 & 0x200) != 0 && v60 != v62 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3242728LL);
                  v53[18].ValidDataLength.QuadPart = v62;
                }
                v55 = v103;
                goto LABEL_163;
              }
              if ( (v59 & 0x200) == 0 )
                goto LABEL_171;
              v61 = v60 == ValidDataLength.QuadPart;
LABEL_168:
              if ( !v61 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3242728LL);
LABEL_171:
              v53[18].ValidDataLength = ValidDataLength;
            }
          }
LABEL_163:
          *p_ValidDataLength = ValidDataLength;
          goto LABEL_164;
        }
        if ( (LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3242710LL);
          v42 = (__int64 *)p_ValidDataLength;
        }
        v44 = v40->LowPart;
        if ( (v40->LowPart & 0x20000) != 0 )
        {
          v45 = v39[56].QuadPart;
          if ( v45 < v43 )
          {
            v46 = (v40->LowPart & 0x200) == 0;
            goto LABEL_114;
          }
          if ( *v42 > v43 )
          {
            if ( *(_QWORD *)(v88[11].FileSize.QuadPart + 16) )
            {
              if ( v43 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v44 & 0x200) != 0 && v45 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3242710LL);
                v39[56].QuadPart = 0x7FFFFFFFFFFFFFFFLL;
              }
              else
              {
                v47 = (v43 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v47 < v45 )
                {
                  if ( (v44 & 0x200) != 0 && v45 != v47 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3242710LL);
                  v39[56].QuadPart = v47;
                }
                v40 = v94;
              }
              v42 = (__int64 *)p_ValidDataLength;
              goto LABEL_118;
            }
            if ( (v44 & 0x200) == 0 )
              goto LABEL_117;
            v46 = v45 == v43;
LABEL_114:
            if ( !v46 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3242710LL);
LABEL_117:
            v42 = (__int64 *)p_ValidDataLength;
            v39[56].QuadPart = v43;
          }
        }
LABEL_118:
        *v42 = v43;
        goto LABEL_119;
      }
    }
    else if ( !ClfsLsnLess((const CLFS_LSN *)(*v15 + 240), plsn1) )
    {
      goto LABEL_217;
    }
    v29 = a5;
    goto LABEL_41;
  }
  if ( (a2[2].offset.idxRecord & 0x10) != 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 31068, "Status", v13);
    if ( v13 == -1073741801
      || (v81 = (unsigned int)(v13 + 1073741697), (unsigned int)v81 <= 0x22)
      && (v82 = 0x408000001LL, _bittest64(&v82, v81)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v13 == -1072037845
           || v13 == -1073741202
           || v13 == -1073741435
           || v13 == -1073741496
           || (v83 = (unsigned int)(v13 + 1073741667), (unsigned int)v83 <= 0x23)
           && (v84 = 0x800000041LL, _bittest64(&v84, v83))
           || (unsigned int)(v13 + 1073741811) <= 0x15 && (v85 = 2097219, _bittest(&v85, v13 + 1073741811))
           || v13 == -2147483626
           || v13 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3242333LL);
  }
LABEL_217:
  if ( v92 )
    ExReleaseResourceLite(*(PERESOURCE *)(v92 + 136));
  if ( P )
    ExFreePoolWithTag(P, 0);
}
