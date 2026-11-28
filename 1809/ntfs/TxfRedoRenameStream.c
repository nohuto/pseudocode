/*
 * XREFs of TxfRedoRenameStream @ 0x1C023CB60
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0241998 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReleaseAllResources @ 0x1C00114C8 (NtfsReleaseAllResources.c)
 *     NtfsSnapshotScb @ 0x1C0015B28 (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C00179B0 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00B1B64 (NtfsAddPagingIoToFcb.c)
 *     NtfsConvertToNonresident @ 0x1C00B4A48 (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsDeleteAllocation @ 0x1C010908C (NtfsDeleteAllocation.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0123450 (NtfsUpdateFileTimestampsForModification.c)
 *     TxfCloseHandlesForTransaction @ 0x1C013C250 (TxfCloseHandlesForTransaction.c)
 *     NtOfsCreateAttributeEx @ 0x1C0155494 (NtOfsCreateAttributeEx.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsRenameAttributePriv @ 0x1C01B87D0 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C01B9894 (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFlushFcb @ 0x1C01D89AC (NtfsFlushFcb.c)
 *     NtfsGrowNameBuffer @ 0x1C01FAC30 (NtfsGrowNameBuffer.c)
 *     NtfsAcquireQuotaControl @ 0x1C01FC578 (NtfsAcquireQuotaControl.c)
 *     TxfOpenFileCheckId @ 0x1C022B93C (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoRenameStream(_QWORD *a1, _QWORD *a2, __int64 a3, CLFS_LSN *a4)
{
  __int64 v8; // r14
  __int64 v9; // rax
  WCHAR *v10; // rax
  __int64 v11; // rcx
  const CLFS_LSN *v12; // rsi
  unsigned int i; // eax
  const CLFS_LSN *v14; // rdx
  __int64 v15; // r14
  __int64 ullOffset; // rdx
  __int64 v17; // rbx
  __int64 v18; // rcx
  _QWORD *v19; // r12
  __int64 v20; // rbx
  __int64 v21; // r9
  __int64 v22; // rbx
  _FILE_OBJECT *v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r13
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // eax
  __int64 v30; // rax
  unsigned __int16 v31; // cx
  __int64 v32; // rax
  __int64 v33; // rbx
  unsigned __int16 v34; // cx
  __int64 v35; // rbx
  signed __int64 *v36; // r15
  int v37; // ecx
  __int64 v38; // r12
  __int64 v39; // r14
  int v40; // r8d
  signed __int64 v41; // rdx
  bool v42; // zf
  signed __int64 v43; // r12
  int v44; // edx
  __int64 v45; // rcx
  bool v46; // zf
  __int64 v47; // rbx
  __int64 v48; // rbx
  signed __int64 *v49; // r15
  int v50; // ecx
  int v51; // r8d
  signed __int64 v52; // rdx
  bool v53; // zf
  signed __int64 v54; // r12
  int v55; // edx
  __int64 v56; // rcx
  bool v57; // zf
  __int64 v58; // rbx
  void *v59; // [rsp+20h] [rbp-168h]
  char v60; // [rsp+70h] [rbp-118h]
  __int64 v61; // [rsp+78h] [rbp-110h] BYREF
  char v62; // [rsp+80h] [rbp-108h] BYREF
  char v63; // [rsp+81h] [rbp-107h]
  int v64; // [rsp+84h] [rbp-104h]
  int v65[2]; // [rsp+88h] [rbp-100h] BYREF
  __int64 v66; // [rsp+90h] [rbp-F8h]
  unsigned int v67; // [rsp+98h] [rbp-F0h]
  __int64 v68; // [rsp+A0h] [rbp-E8h] BYREF
  CLFS_LSN plsn1; // [rsp+A8h] [rbp-E0h] BYREF
  __int64 v70; // [rsp+B0h] [rbp-D8h] BYREF
  __int64 v71; // [rsp+B8h] [rbp-D0h] BYREF
  UNICODE_STRING v72; // [rsp+C0h] [rbp-C8h] BYREF
  __int64 v73; // [rsp+D0h] [rbp-B8h] BYREF
  __int16 v74; // [rsp+D8h] [rbp-B0h]
  __int16 v75; // [rsp+DAh] [rbp-AEh]
  __int64 v76; // [rsp+E0h] [rbp-A8h]
  __int64 v77; // [rsp+E8h] [rbp-A0h] BYREF
  int v78[38]; // [rsp+F0h] [rbp-98h] BYREF

  v8 = 0LL;
  v73 = 0LL;
  *(_QWORD *)v65 = 0LL;
  v68 = 0LL;
  v61 = 0LL;
  v70 = 0LL;
  v60 = 0;
  v62 = 0;
  v63 = 0;
  memset(v78, 0, 0x58uLL);
  v75 = 2 * *(_WORD *)(a3 + 96);
  v74 = v75;
  if ( v75 )
    v9 = a3 + *(unsigned __int16 *)(a3 + 98);
  else
    v9 = 0LL;
  v76 = v9;
  v72.MaximumLength = 2 * *(_WORD *)(a3 + 104);
  v72.Length = v72.MaximumLength;
  if ( v72.MaximumLength )
    v10 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
  else
    v10 = 0LL;
  v72.Buffer = v10;
  if ( (int)TxfOpenFileCheckId(
              (__int64)a1,
              a2,
              a3,
              (__int64 *)(a3 + 80),
              (unsigned __int16 *)(a3 + 96),
              2,
              *(_BYTE *)(a3 + 74) & 8,
              &v62,
              &v77,
              &v71) >= 0 )
  {
    NtfsDecodeFileObject((__int64)a1, v71, (__int64)&v73, v65, (__int64)&v68, (__int64)&v70, 1);
    v12 = *(const CLFS_LSN **)v65;
    if ( !*(_QWORD *)(*(_QWORD *)v65 + 112LL) )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(__int64 *)v65, 0LL, 0);
      NtfsAddPagingIoToFcb((__int64)a1, (__int64)v12, 0);
      NtfsReleaseFcbEx((__int64)a1, (__int64)v12, 0);
    }
    NtfsAcquirePagingResourceExclusive((__int64)a1, (__int64)v12, 1u);
    for ( i = 0; ; ++i )
    {
      v67 = i;
      if ( i >= 2 )
        break;
      v14 = (const CLFS_LSN *)a1[i + 5];
      if ( !v14 || v14 == v12 )
      {
        a1[i + 5] = v12;
        break;
      }
    }
    NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v12, 0LL, 0);
    v15 = v68;
    if ( (*(_DWORD *)(v68 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226094LL, 3233073LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, v65[0], 3233073LL);
    }
    plsn1 = v12[30];
    if ( ClfsLsnLess(v12 + 30, v12 + 32) )
      plsn1 = v12[32];
    if ( !ClfsLsnLess(&plsn1, a4) || v62 )
    {
      v8 = 0LL;
      goto LABEL_113;
    }
    NtfsFlushFcb((__int64)a1, (__int64)v12, 0);
    v60 = NtfsLookupInFileRecord(
            (__int64)a1,
            (__int64)v12,
            &v12[1],
            *(_DWORD *)(a3 + 108),
            &v72,
            0LL,
            1,
            0LL,
            0,
            (__int64)v78);
    v64 = NtOfsCreateAttributeEx((__int64)a1, (__int64)v12, &v72, 128, 1, 0, (__int16 **)&v61);
    if ( v64 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v64, 3233141LL);
      NtfsRaiseStatusInternal((__int64)a1, v64, 0, v65[0], 3233141LL);
    }
    v66 = v61;
    if ( *(_QWORD *)(v61 + 32) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 3233157LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, v65[0], 3233157LL);
    }
    ullOffset = v12[15].ullOffset;
    if ( ullOffset )
      NtfsAcquireQuotaControl((__int64)a1, ullOffset);
    NtfsSnapshotScb((__int64)a1, v15);
    v17 = v61;
    NtfsSnapshotScb((__int64)a1, v61);
    if ( !*(_WORD *)(v15 + 248) || !*(_WORD *)(v17 + 248) )
      v63 = 1;
    v19 = (_QWORD *)(v61 + 24);
    if ( *(_QWORD *)(v61 + 24) )
    {
      if ( (*(_DWORD *)(v61 + 184) & 8) != 0 )
      {
        if ( !v60 )
        {
          NtfsCleanupAttributeContext(v18, v78);
          memset(v78, 0, 0x58uLL);
        }
        v20 = v61;
        if ( !NtfsLookupInFileRecord(
                (__int64)a1,
                *(_QWORD *)(v61 + 168),
                (_DWORD *)(*(_QWORD *)(v61 + 168) + 8LL),
                *(_DWORD *)(v61 + 240),
                (PCUNICODE_STRING)(v61 + 248),
                0LL,
                0,
                0LL,
                0,
                (__int64)v78)
          && (*(_DWORD *)(v20 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            (__int64)a1,
            2u,
            3233205,
            v21,
            (int *)(*(_QWORD *)(v20 + 168) + 8LL),
            *(_QWORD *)(v20 + 168),
            0);
          NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9003155B5LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3233205LL);
          NtfsRaiseStatusInternal(
            (__int64)a1,
            -1073741566,
            *(_QWORD *)(v20 + 168) + 8,
            *(_QWORD *)(v20 + 168),
            3233205LL);
        }
        if ( !*(_BYTE *)(*(_QWORD *)v78 + 8LL) )
          NtfsConvertToNonresident((__int64)a1, (__int64)v12, *(int **)v78, 1, v78);
      }
      v22 = v61;
      v23 = *(_FILE_OBJECT **)(v61 + 264);
      if ( !v23 )
      {
        NtfsCreateInternalAttributeStream((__int64)a1, v61, 0, 0, (__int64)&qword_1C0063120, 0LL);
        v23 = *(_FILE_OBJECT **)(v22 + 264);
      }
      NtfsDeleteAllocation((__int64)a1, v23, (struct _CC_FILE_SIZES *)v61, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
      NtfsCheckpointCurrentTransaction((__int64)a1);
    }
    NtfsCleanupAttributeContext(v18, v78);
    v24 = *(_QWORD *)(v15 + 512);
    if ( v24 )
      NtfsGrowNameBuffer((const void **)(v24 + 8), *(_WORD *)(v61 + 248));
    v25 = v61;
    v26 = *(_QWORD *)(v61 + 512);
    if ( v26 )
      NtfsGrowNameBuffer((const void **)(v26 + 8), *(_WORD *)(v15 + 248));
    NtfsRenameAttributePriv(a1, v15, v61, *(_DWORD *)(a3 + 112) & 2, *(_WORD *)(v15 + 444));
    if ( !a4 || (v29 = 1, (v12->offset.cidContainer & 0x100000) != 0) )
      v29 = 0;
    TxfUpdateTxfDataAttributeMembers(
      (__int64)a1,
      (__int64)v12,
      v27,
      v28,
      (__int64)v59,
      0,
      v29,
      (__int64 *)a4,
      (__int64 *)a4,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCommitCurrentTransaction((__int64)a1);
    NtfsUpdateFileTimestampsForModification(v71, (__int64)v12, v70);
    if ( v63 )
      NtfsUpdateDefaultDataScb(v15, v61);
    v30 = *(_QWORD *)(v15 + 512);
    if ( v30 )
    {
      v31 = *(_WORD *)(v15 + 248);
      if ( v31 )
      {
        memmove(*(void **)(v30 + 16), *(const void **)(v15 + 256), v31);
        v31 = *(_WORD *)(v15 + 248);
        v30 = *(_QWORD *)(v15 + 512);
      }
      *(_WORD *)(v30 + 8) = v31;
    }
    v32 = *(_QWORD *)(v25 + 512);
    if ( v32 )
    {
      v33 = v61;
      v34 = *(_WORD *)(v61 + 248);
      if ( v34 )
      {
        memmove(*(void **)(v32 + 16), *(const void **)(v61 + 256), v34);
        v34 = *(_WORD *)(v33 + 248);
        v32 = *(_QWORD *)(v25 + 512);
      }
      *(_WORD *)(v32 + 8) = v34;
    }
    v35 = v61;
    NtfsDecrementCloseCounts((int)a1, v61, 0, 1, 0, 1, 0LL);
    v36 = (signed __int64 *)(v35 + 448);
    *(_QWORD *)(v35 + 448) = 0LL;
    *v19 = 0LL;
    v37 = *(_DWORD *)(v35 + 184);
    v38 = v66;
    if ( (v37 & 0x20000) == 0 || *(__int64 *)(v66 + 32) >= 0 )
      goto LABEL_96;
    v39 = 0LL;
    if ( *v36 <= 0 )
      v39 = *v36;
    if ( v39 <= *(_QWORD *)(v35 + 40) )
    {
LABEL_96:
      v8 = 0LL;
      *(_QWORD *)(v38 + 32) = 0LL;
      if ( (*(_DWORD *)(v35 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3233332LL);
      v44 = *(_DWORD *)(v35 + 184);
      if ( (v44 & 0x20000) == 0 )
        goto LABEL_111;
      v45 = *v36;
      if ( *v36 >= 0 )
      {
        if ( *(__int64 *)(v61 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v61 + 272) + 16LL) && v45 <= 0 )
          goto LABEL_111;
        if ( (v44 & 0x200) == 0 )
        {
LABEL_110:
          *v36 = 0LL;
LABEL_111:
          v47 = v61;
          *(_QWORD *)(v61 + 40) = 0LL;
          *(_DWORD *)(v47 + 240) = 0;
          *(_DWORD *)(v47 + 496) |= 0x40u;
          NtfsTeardownStructures((__int64)a1, v47, 0LL, 0, 0LL);
          NtfsReleaseAllResources((__int64)a1);
          TxfCloseHandlesForTransaction((__int64)a1, (__int64)a2, 0);
          v61 = 0LL;
          goto LABEL_113;
        }
        v46 = v45 == 0;
      }
      else
      {
        v46 = (*(_DWORD *)(v35 + 184) & 0x200) == 0;
      }
      if ( !v46 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233332LL);
      goto LABEL_110;
    }
    if ( (v37 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3233331LL);
    v40 = *(_DWORD *)(v35 + 184);
    if ( (v40 & 0x20000) != 0 )
    {
      v41 = *v36;
      if ( *v36 < v39 )
      {
        v42 = (*(_DWORD *)(v35 + 184) & 0x200) == 0;
        goto LABEL_91;
      }
      if ( *(_QWORD *)(v35 + 40) > v39 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v61 + 272) + 16LL) && v39 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v43 = (v39 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v43 < v41 )
          {
            if ( (v40 & 0x200) != 0 && v41 != v43 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233331LL);
            *v36 = v43;
          }
          v38 = v66;
          goto LABEL_95;
        }
        if ( (v40 & 0x200) == 0 )
          goto LABEL_94;
        v42 = v41 == v39;
LABEL_91:
        if ( !v42 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233331LL);
LABEL_94:
        *v36 = v39;
      }
    }
LABEL_95:
    *(_QWORD *)(v35 + 40) = v39;
    goto LABEL_96;
  }
LABEL_113:
  NtfsCleanupAttributeContext(v11, v78);
  v48 = v61;
  if ( v61 )
  {
    NtfsDecrementCloseCounts((int)a1, v61, 0, 1, 0, 1, 0LL);
    if ( !v60 )
    {
      v49 = (signed __int64 *)(v48 + 448);
      *(_QWORD *)(v48 + 448) = 0LL;
      *(_QWORD *)(v48 + 24) = 0LL;
      v50 = *(_DWORD *)(v48 + 184);
      if ( (v50 & 0x20000) == 0 || *(__int64 *)(v48 + 32) >= 0 )
        goto LABEL_142;
      if ( *v49 <= 0 )
        v8 = *v49;
      if ( v8 <= *(_QWORD *)(v48 + 40) )
      {
LABEL_142:
        *(_QWORD *)(v61 + 32) = 0LL;
        if ( (*(_DWORD *)(v48 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3233392LL);
        v55 = *(_DWORD *)(v48 + 184);
        if ( (v55 & 0x20000) == 0 )
          goto LABEL_157;
        v56 = *v49;
        if ( *v49 >= 0 )
        {
          if ( *(__int64 *)(v61 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v61 + 272) + 16LL) && v56 <= 0 )
            goto LABEL_157;
          if ( (v55 & 0x200) == 0 )
          {
LABEL_156:
            *v49 = 0LL;
LABEL_157:
            v58 = v61;
            *(_QWORD *)(v61 + 40) = 0LL;
            *(_DWORD *)(v58 + 240) = 0;
            *(_DWORD *)(v58 + 496) |= 0x40u;
            NtfsTeardownStructures((__int64)a1, v58, 0LL, 0, 0LL);
            return;
          }
          v57 = v56 == 0;
        }
        else
        {
          v57 = (*(_DWORD *)(v48 + 184) & 0x200) == 0;
        }
        if ( !v57 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233392LL);
        goto LABEL_156;
      }
      if ( (v50 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3233391LL);
      v51 = *(_DWORD *)(v48 + 184);
      if ( (v51 & 0x20000) != 0 )
      {
        v52 = *v49;
        if ( *v49 < v8 )
        {
          v53 = (*(_DWORD *)(v48 + 184) & 0x200) == 0;
          goto LABEL_137;
        }
        if ( *(_QWORD *)(v48 + 40) > v8 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v61 + 272) + 16LL) && v8 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v54 = (v8 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v54 < v52 )
            {
              if ( (v51 & 0x200) != 0 && v52 != v54 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233391LL);
              *v49 = v54;
            }
            goto LABEL_141;
          }
          if ( (v51 & 0x200) == 0 )
            goto LABEL_140;
          v53 = v52 == v8;
LABEL_137:
          if ( !v53 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233391LL);
LABEL_140:
          *v49 = v8;
        }
      }
LABEL_141:
      *(_QWORD *)(v48 + 40) = v8;
      goto LABEL_142;
    }
  }
}
