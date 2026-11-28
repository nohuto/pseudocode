/*
 * XREFs of TxfRedoRenameStream @ 0x1C0213220
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0217E54 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseAllResources @ 0x1C00020C4 (NtfsReleaseAllResources.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C001BC90 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00A5C90 (NtfsAddPagingIoToFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x1C00EBE74 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C00EC28C (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0104440 (NtfsCommitCurrentTransaction.c)
 *     TxfCloseHandlesForTransaction @ 0x1C012C240 (TxfCloseHandlesForTransaction.c)
 *     NtOfsCreateAttributeEx @ 0x1C014C60C (NtOfsCreateAttributeEx.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsRenameAttributePriv @ 0x1C019D590 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C019E514 (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFlushFcb @ 0x1C01BB244 (NtfsFlushFcb.c)
 *     NtfsGrowNameBuffer @ 0x1C01D96F8 (NtfsGrowNameBuffer.c)
 *     NtfsAcquireQuotaControl @ 0x1C01DAF60 (NtfsAcquireQuotaControl.c)
 *     TxfOpenFileCheckId @ 0x1C0202F40 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoRenameStream(_QWORD *a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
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
  __int16 *v17; // rbx
  __int64 v18; // rcx
  __int16 *v19; // r12
  __int16 *v20; // rbx
  __int64 v21; // r9
  __int16 *v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int16 *v25; // r13
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // eax
  __int64 v30; // rax
  unsigned __int16 v31; // cx
  __int64 v32; // rax
  __int16 *v33; // rbx
  unsigned __int16 v34; // cx
  __int16 *v35; // rbx
  signed __int64 *v36; // r15
  int v37; // ecx
  __int16 *v38; // r12
  __int64 v39; // r14
  int v40; // r8d
  signed __int64 v41; // rdx
  bool v42; // zf
  signed __int64 v43; // r12
  int v44; // edx
  __int64 v45; // rcx
  bool v46; // zf
  __int16 *v47; // rbx
  __int16 *v48; // rbx
  signed __int64 *v49; // r15
  int v50; // ecx
  int v51; // r8d
  signed __int64 v52; // rdx
  bool v53; // zf
  signed __int64 v54; // r12
  int v55; // edx
  __int64 v56; // rcx
  bool v57; // zf
  __int16 *v58; // rbx
  __int64 v59; // [rsp+20h] [rbp-168h]
  char v60; // [rsp+70h] [rbp-118h]
  __int16 *v61; // [rsp+78h] [rbp-110h] BYREF
  char v62; // [rsp+80h] [rbp-108h] BYREF
  char v63; // [rsp+81h] [rbp-107h]
  int v64; // [rsp+84h] [rbp-104h]
  const CLFS_LSN *v65; // [rsp+88h] [rbp-100h] BYREF
  __int16 *v66; // [rsp+90h] [rbp-F8h]
  unsigned int v67; // [rsp+98h] [rbp-F0h]
  __int64 v68; // [rsp+A0h] [rbp-E8h] BYREF
  CLFS_LSN plsn1; // [rsp+A8h] [rbp-E0h] BYREF
  __int64 v70; // [rsp+B0h] [rbp-D8h] BYREF
  UNICODE_STRING v71; // [rsp+B8h] [rbp-D0h] BYREF
  __int64 v72; // [rsp+C8h] [rbp-C0h] BYREF
  __int64 v73; // [rsp+D0h] [rbp-B8h] BYREF
  __int16 v74; // [rsp+D8h] [rbp-B0h]
  __int16 v75; // [rsp+DAh] [rbp-AEh]
  __int64 v76; // [rsp+E0h] [rbp-A8h]
  __int64 v77; // [rsp+E8h] [rbp-A0h] BYREF
  __int64 v78[19]; // [rsp+F0h] [rbp-98h] BYREF

  v8 = 0LL;
  v73 = 0LL;
  v65 = 0LL;
  v68 = 0LL;
  v61 = 0LL;
  v72 = 0LL;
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
  v71.MaximumLength = 2 * *(_WORD *)(a3 + 104);
  v71.Length = v71.MaximumLength;
  if ( v71.MaximumLength )
    v10 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
  else
    v10 = 0LL;
  v71.Buffer = v10;
  if ( (int)TxfOpenFileCheckId(
              (__int64)a1,
              a2,
              a3,
              a3 + 80,
              (unsigned __int16 *)(a3 + 96),
              2,
              *(_BYTE *)(a3 + 74) & 8,
              &v62,
              &v77,
              &v70) >= 0 )
  {
    NtfsDecodeFileObject((__int64)a1, v70, (__int64)&v73, &v65, (__int64)&v68, (__int64)&v72, 1);
    v12 = v65;
    if ( !v65[13].ullOffset )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v65, 0LL, 0);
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
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226094LL, 3233054LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, (int)v65, 3233054LL);
    }
    plsn1 = v12[28];
    if ( ClfsLsnLess(v12 + 28, v12 + 30) )
      plsn1 = v12[30];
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
            &v71,
            0LL,
            1,
            0LL,
            0,
            (__int64)v78);
    v64 = NtOfsCreateAttributeEx((__int64)a1, (__int64)v12, &v71, 0x80u, 1, 0, &v61);
    if ( v64 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v64, 3233122LL);
      NtfsRaiseStatusInternal((__int64)a1, v64, 0, (int)v65, 3233122LL);
    }
    v66 = v61;
    if ( *((_QWORD *)v61 + 4) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 3233138LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, (int)v65, 3233138LL);
    }
    ullOffset = v12[25].ullOffset;
    if ( ullOffset )
      NtfsAcquireQuotaControl((__int64)a1, ullOffset);
    NtfsSnapshotScb((__int64)a1, v15);
    v17 = v61;
    NtfsSnapshotScb((__int64)a1, (__int64)v61);
    if ( !*(_WORD *)(v15 + 248) || !v17[124] )
      v63 = 1;
    v19 = v61 + 12;
    if ( *((_QWORD *)v61 + 3) )
    {
      if ( (*((_DWORD *)v61 + 46) & 8) != 0 )
      {
        if ( !v60 )
        {
          NtfsCleanupAttributeContext(v18, v78);
          memset(v78, 0, 0x58uLL);
        }
        v20 = v61;
        if ( !NtfsLookupInFileRecord(
                (__int64)a1,
                *((_QWORD *)v61 + 21),
                (_DWORD *)(*((_QWORD *)v61 + 21) + 8LL),
                *((_DWORD *)v61 + 60),
                (PCUNICODE_STRING)(v61 + 124),
                0LL,
                0,
                0LL,
                0,
                (__int64)v78)
          && (*((_DWORD *)v20 + 124) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            (__int64)a1,
            2u,
            3233186,
            v21,
            (int *)(*((_QWORD *)v20 + 21) + 8LL),
            *((_QWORD *)v20 + 21),
            0);
          NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9003155A2LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3233186LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, *((_QWORD *)v20 + 21) + 8, *((_QWORD *)v20 + 21), 3233186LL);
        }
        if ( !*(_BYTE *)(v78[0] + 8) )
          NtfsConvertToNonresident((__int64)a1, (__int64)v12, v78[0], 1, v78);
      }
      v22 = v61;
      v23 = *((_QWORD *)v61 + 33);
      if ( !v23 )
      {
        NtfsCreateInternalAttributeStream((__int64)a1, (__int64)v61, 0, 0, (__int64)&unk_1C005C500, 0LL);
        v23 = *((_QWORD *)v22 + 33);
      }
      NtfsDeleteAllocation((__int64)a1, v23, (__int64)v61, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
      NtfsCheckpointCurrentTransaction((__int64)a1);
    }
    NtfsCleanupAttributeContext(v18, v78);
    v24 = *(_QWORD *)(v15 + 512);
    if ( v24 )
      NtfsGrowNameBuffer((const void **)(v24 + 8), v61[124]);
    v25 = v61;
    v26 = *((_QWORD *)v61 + 64);
    if ( v26 )
      NtfsGrowNameBuffer((const void **)(v26 + 8), *(_WORD *)(v15 + 248));
    NtfsRenameAttributePriv(a1, v15, (__int64)v61, *(_DWORD *)(a3 + 112) & 2, *(_WORD *)(v15 + 444));
    if ( !a4 || (v29 = 1, (v12->offset.cidContainer & 0x100000) != 0) )
      v29 = 0;
    TxfUpdateTxfDataAttributeMembers(
      (__int64)a1,
      (__int64)v12,
      v27,
      v28,
      v59,
      0,
      v29,
      (__int64 *)a4,
      (__int64 *)a4,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCommitCurrentTransaction((__int64)a1);
    *(_DWORD *)(v70 + 80) |= 0x1000u;
    if ( v63 )
      NtfsUpdateDefaultDataScb(v15, (__int64)v61);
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
    v32 = *((_QWORD *)v25 + 64);
    if ( v32 )
    {
      v33 = v61;
      v34 = v61[124];
      if ( v34 )
      {
        memmove(*(void **)(v32 + 16), *((const void **)v61 + 32), v34);
        v34 = v33[124];
        v32 = *((_QWORD *)v25 + 64);
      }
      *(_WORD *)(v32 + 8) = v34;
    }
    v35 = v61;
    NtfsDecrementCloseCounts((int)a1, (__int64)v61, 0, 1, 0, 1, 0LL);
    v36 = (signed __int64 *)(v35 + 224);
    *((_QWORD *)v35 + 56) = 0LL;
    *(_QWORD *)v19 = 0LL;
    v37 = *((_DWORD *)v35 + 46);
    v38 = v66;
    if ( (v37 & 0x20000) == 0 || *((__int64 *)v66 + 4) >= 0 )
      goto LABEL_96;
    v39 = 0LL;
    if ( *v36 <= 0 )
      v39 = *v36;
    if ( v39 <= *((_QWORD *)v35 + 5) )
    {
LABEL_96:
      v8 = 0LL;
      *((_QWORD *)v38 + 4) = 0LL;
      if ( (*((_DWORD *)v35 + 46) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3233313LL);
      v44 = *((_DWORD *)v35 + 46);
      if ( (v44 & 0x20000) == 0 )
        goto LABEL_111;
      v45 = *v36;
      if ( *v36 >= 0 )
      {
        if ( *((__int64 *)v61 + 5) <= 0 || *(_QWORD *)(*((_QWORD *)v61 + 34) + 16LL) && v45 <= 0 )
          goto LABEL_111;
        if ( (v44 & 0x200) == 0 )
        {
LABEL_110:
          *v36 = 0LL;
LABEL_111:
          v47 = v61;
          *((_QWORD *)v61 + 5) = 0LL;
          *((_DWORD *)v47 + 60) = 0;
          *((_DWORD *)v47 + 124) |= 0x40u;
          NtfsTeardownStructures((__int64)a1, (__int64)v47, 0LL, 0, 0LL);
          NtfsReleaseAllResources((__int64)a1);
          TxfCloseHandlesForTransaction((__int64)a1, a2, 0);
          v61 = 0LL;
          goto LABEL_113;
        }
        v46 = v45 == 0;
      }
      else
      {
        v46 = (*((_DWORD *)v35 + 46) & 0x200) == 0;
      }
      if ( !v46 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233313LL);
      goto LABEL_110;
    }
    if ( (v37 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3233312LL);
    v40 = *((_DWORD *)v35 + 46);
    if ( (v40 & 0x20000) != 0 )
    {
      v41 = *v36;
      if ( *v36 < v39 )
      {
        v42 = (*((_DWORD *)v35 + 46) & 0x200) == 0;
        goto LABEL_91;
      }
      if ( *((_QWORD *)v35 + 5) > v39 )
      {
        if ( *(_QWORD *)(*((_QWORD *)v61 + 34) + 16LL) && v39 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v43 = (v39 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v43 < v41 )
          {
            if ( (v40 & 0x200) != 0 && v41 != v43 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233312LL);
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
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233312LL);
LABEL_94:
        *v36 = v39;
      }
    }
LABEL_95:
    *((_QWORD *)v35 + 5) = v39;
    goto LABEL_96;
  }
LABEL_113:
  NtfsCleanupAttributeContext(v11, v78);
  v48 = v61;
  if ( v61 )
  {
    NtfsDecrementCloseCounts((int)a1, (__int64)v61, 0, 1, 0, 1, 0LL);
    if ( !v60 )
    {
      v49 = (signed __int64 *)(v48 + 224);
      *((_QWORD *)v48 + 56) = 0LL;
      *((_QWORD *)v48 + 3) = 0LL;
      v50 = *((_DWORD *)v48 + 46);
      if ( (v50 & 0x20000) == 0 || *((__int64 *)v48 + 4) >= 0 )
        goto LABEL_142;
      if ( *v49 <= 0 )
        v8 = *v49;
      if ( v8 <= *((_QWORD *)v48 + 5) )
      {
LABEL_142:
        *((_QWORD *)v61 + 4) = 0LL;
        if ( (*((_DWORD *)v48 + 46) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3233373LL);
        v55 = *((_DWORD *)v48 + 46);
        if ( (v55 & 0x20000) == 0 )
          goto LABEL_157;
        v56 = *v49;
        if ( *v49 >= 0 )
        {
          if ( *((__int64 *)v61 + 5) <= 0 || *(_QWORD *)(*((_QWORD *)v61 + 34) + 16LL) && v56 <= 0 )
            goto LABEL_157;
          if ( (v55 & 0x200) == 0 )
          {
LABEL_156:
            *v49 = 0LL;
LABEL_157:
            v58 = v61;
            *((_QWORD *)v61 + 5) = 0LL;
            *((_DWORD *)v58 + 60) = 0;
            *((_DWORD *)v58 + 124) |= 0x40u;
            NtfsTeardownStructures((__int64)a1, (__int64)v58, 0LL, 0, 0LL);
            return;
          }
          v57 = v56 == 0;
        }
        else
        {
          v57 = (*((_DWORD *)v48 + 46) & 0x200) == 0;
        }
        if ( !v57 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233373LL);
        goto LABEL_156;
      }
      if ( (v50 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3233372LL);
      v51 = *((_DWORD *)v48 + 46);
      if ( (v51 & 0x20000) != 0 )
      {
        v52 = *v49;
        if ( *v49 < v8 )
        {
          v53 = (*((_DWORD *)v48 + 46) & 0x200) == 0;
          goto LABEL_137;
        }
        if ( *((_QWORD *)v48 + 5) > v8 )
        {
          if ( *(_QWORD *)(*((_QWORD *)v61 + 34) + 16LL) && v8 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v54 = (v8 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v54 < v52 )
            {
              if ( (v51 & 0x200) != 0 && v52 != v54 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233372LL);
              *v49 = v54;
            }
            goto LABEL_141;
          }
          if ( (v51 & 0x200) == 0 )
            goto LABEL_140;
          v53 = v52 == v8;
LABEL_137:
          if ( !v53 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233372LL);
LABEL_140:
          *v49 = v8;
        }
      }
LABEL_141:
      *((_QWORD *)v48 + 5) = v8;
      goto LABEL_142;
    }
  }
}
