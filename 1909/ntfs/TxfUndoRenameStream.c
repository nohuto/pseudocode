/*
 * XREFs of TxfUndoRenameStream @ 0x1C0253710
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C0242D8C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C024CD04 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C024D7F4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReleaseAllResources @ 0x1C001AB00 (NtfsReleaseAllResources.c)
 *     NtfsDecrementCloseCounts @ 0x1C001E680 (NtfsDecrementCloseCounts.c)
 *     NtfsSnapshotScb @ 0x1C001E778 (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     TxfAlreadyWroteClr @ 0x1C0057DB0 (TxfAlreadyWroteClr.c)
 *     NtfsDeleteAllocation @ 0x1C00BFD74 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C00C018C (NtfsConvertToNonresident.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C00C3A38 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfTransWriteLogArray @ 0x1C010D9E0 (TxfTransWriteLogArray.c)
 *     TxfCloseHandlesForTransaction @ 0x1C011901C (TxfCloseHandlesForTransaction.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0129F20 (NtfsCommitCurrentTransaction.c)
 *     NtfsAddPagingIoToFcb @ 0x1C014C808 (NtfsAddPagingIoToFcb.c)
 *     NtOfsCreateAttributeEx @ 0x1C016C114 (NtOfsCreateAttributeEx.c)
 *     NtfsRenameAttributePriv @ 0x1C01CB368 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C01CC438 (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFlushFcb @ 0x1C01EB170 (NtfsFlushFcb.c)
 *     NtfsGrowNameBuffer @ 0x1C020CD04 (NtfsGrowNameBuffer.c)
 *     NtfsAcquireQuotaControl @ 0x1C020EB08 (NtfsAcquireQuotaControl.c)
 *     TxfOpenFileCheckId @ 0x1C02369B4 (TxfOpenFileCheckId.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C024CCB8 (TxfShouldProcessRedoCancelBasedOnLsn.c)
 */

void __fastcall TxfUndoRenameStream(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        const CLFS_LSN *a4,
        CLFS_LSN *plsn2,
        int a6)
{
  __int64 v10; // r14
  WCHAR *v11; // rax
  int v12; // eax
  int v13; // ebx
  __int64 idxRecord; // rcx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  const CLFS_LSN *v20; // rsi
  unsigned int i; // eax
  const CLFS_LSN *v22; // rcx
  __int64 v23; // r14
  __int64 v24; // rdx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  int v29; // eax
  ULONGLONG ullOffset; // rax
  char v31; // al
  const CLFS_LSN *v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // rbx
  __int64 v35; // rcx
  __int64 v36; // rbx
  __int64 v37; // r9
  __int64 v38; // rbx
  _FILE_OBJECT *v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r13
  __int64 v42; // rcx
  __int64 v43; // rbx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rax
  unsigned __int16 v47; // cx
  __int64 v48; // rax
  __int64 v49; // rbx
  unsigned __int16 v50; // cx
  __int64 v51; // rbx
  signed __int64 *v52; // r15
  int v53; // ecx
  __int64 v54; // r14
  int v55; // r8d
  signed __int64 v56; // rdx
  bool v57; // zf
  signed __int64 v58; // r12
  int v59; // edx
  __int64 v60; // rcx
  bool v61; // zf
  __int64 v62; // rbx
  __int64 v63; // rbx
  signed __int64 *v64; // r15
  int v65; // ecx
  int v66; // r8d
  signed __int64 v67; // rdx
  bool v68; // zf
  signed __int64 v69; // r12
  int v70; // edx
  __int64 v71; // rcx
  bool v72; // zf
  __int64 v73; // rbx
  int v74; // [rsp+20h] [rbp-1F8h]
  char v75; // [rsp+70h] [rbp-1A8h]
  __int64 v76; // [rsp+78h] [rbp-1A0h] BYREF
  char v77; // [rsp+80h] [rbp-198h] BYREF
  char v78; // [rsp+81h] [rbp-197h]
  char v79; // [rsp+82h] [rbp-196h]
  CLFS_LSN plsn1; // [rsp+88h] [rbp-190h] BYREF
  int v81; // [rsp+90h] [rbp-188h]
  ULONGLONG v82; // [rsp+98h] [rbp-180h] BYREF
  int v83[2]; // [rsp+A0h] [rbp-178h] BYREF
  const CLFS_LSN *v84; // [rsp+A8h] [rbp-170h]
  unsigned int v85; // [rsp+B0h] [rbp-168h]
  _QWORD *v86; // [rsp+B8h] [rbp-160h] BYREF
  UNICODE_STRING v87; // [rsp+C0h] [rbp-158h] BYREF
  __int64 v88; // [rsp+D0h] [rbp-148h] BYREF
  __int64 v89; // [rsp+D8h] [rbp-140h] BYREF
  __int64 v90[2]; // [rsp+E0h] [rbp-138h] BYREF
  CLFS_WRITE_ENTRY v91; // [rsp+F0h] [rbp-128h] BYREF
  __int64 v92; // [rsp+100h] [rbp-118h]
  int v93; // [rsp+108h] [rbp-110h]
  __int64 v94; // [rsp+110h] [rbp-108h] BYREF
  int v95[24]; // [rsp+120h] [rbp-F8h] BYREF
  _OWORD v96[5]; // [rsp+180h] [rbp-98h] BYREF

  v84 = a2;
  v90[1] = a1;
  v10 = 0LL;
  plsn1.ullOffset = 0LL;
  v82 = 0LL;
  *(_QWORD *)&v87.Length = 0LL;
  v87.Buffer = 0LL;
  v86 = 0LL;
  *(_QWORD *)v83 = 0LL;
  v88 = 0LL;
  v76 = 0LL;
  v89 = 0LL;
  v75 = 0;
  v77 = 0;
  v79 = 0;
  v78 = 0;
  memset(v95, 0, 0x58uLL);
  v87.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  v87.Length = v87.MaximumLength;
  if ( v87.MaximumLength )
    v11 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v11 = 0LL;
  v87.Buffer = v11;
  v12 = TxfOpenFileCheckId(
          a1,
          (__int64)a2,
          a3,
          (__int64 *)(a3 + 80),
          (unsigned __int16 *)(a3 + 104),
          2,
          *(_BYTE *)(a3 + 74) & 8,
          &v77,
          &v94,
          v90);
  v13 = v12;
  if ( v12 >= 0 )
  {
    NtfsDecodeFileObject(a1, v90[0], (__int64)&v86, v83, (__int64)&v88, (__int64)&v89, 1);
    v20 = *(const CLFS_LSN **)v83;
    if ( !*(_QWORD *)(*(_QWORD *)v83 + 112LL) )
    {
      NtfsAcquireExclusiveFcb(a1, *(__int64 *)v83, 0LL, 0);
      NtfsAddPagingIoToFcb(a1, (__int64)v20, 0);
      NtfsReleaseFcbEx(a1, (__int64)v20, 0);
    }
    NtfsAcquirePagingResourceExclusive(a1, (__int64)v20, 1u);
    for ( i = 0; ; ++i )
    {
      v85 = i;
      if ( i >= 2 )
        break;
      v22 = *(const CLFS_LSN **)(a1 + 8LL * i + 40);
      if ( !v22 || v22 == v20 )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = v20;
        break;
      }
    }
    NtfsAcquireExclusiveFcb(a1, (__int64)v20, 0LL, 0);
    v23 = v88;
    if ( (*(_DWORD *)(v88 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3233546LL);
      NtfsRaiseStatusInternal(a1, -1073741202, 0, v83[0], 3233546LL);
    }
    if ( (v84[2].offset.idxRecord & 0x1000) != 0 )
      goto LABEL_159;
    plsn1 = v20[29];
    if ( ClfsLsnLess(v20 + 29, v20 + 31) )
      plsn1 = v20[31];
    if ( v77 )
    {
      if ( (v84[2].offset.idxRecord & 0x10) == 0 )
      {
        v10 = 0LL;
        if ( plsn2 )
        {
          if ( !ClfsLsnLess(&plsn1, plsn2) )
            goto LABEL_160;
        }
        else if ( !ClfsLsnLess(&plsn1, a4) )
        {
          goto LABEL_160;
        }
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22331, "Status", v13);
      if ( v13 == -1073741801
        || (v25 = (unsigned int)(v13 + 1073741697), (unsigned int)v25 <= 0x22)
        && (v26 = 0x408000001LL, _bittest64(&v26, v25)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v13 == -1072037845
             || v13 == -1073741202
             || v13 == -1073741435
             || v13 == -1073741496
             || (v27 = (unsigned int)(v13 + 1073741667), (unsigned int)v27 <= 0x23)
             && (v28 = 0x800000041LL, _bittest64(&v28, v27))
             || (unsigned int)(v13 + 1073741811) <= 0x15 && (v29 = 2097219, _bittest(&v29, v13 + 1073741811))
             || v13 == -2147483626
             || v13 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3233596LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3233597LL);
      ExRaiseStatus(-1073741566);
    }
    if ( a6 )
    {
      v32 = v84;
      if ( !TxfAlreadyWroteClr(a1, v84, *(_DWORD *)(a3 + 4), 1) )
      {
        v96[0] = *(_OWORD *)a3;
        v96[1] = *(_OWORD *)(a3 + 16);
        v96[2] = *(_OWORD *)(a3 + 32);
        v96[3] = *(_OWORD *)(a3 + 48);
        v96[4] = *(_OWORD *)(a3 + 64);
        LOWORD(v96[0]) = 65;
        v91.Buffer = v96;
        v91.ByteLength = 80;
        v92 = a3 + 80;
        v93 = *(_DWORD *)(a3 + 64) - 80;
        TxfTransWriteLogArray(
          (__int64)v32,
          &v91,
          2u,
          ~(unsigned __int8)(v32[2].offset.idxRecord >> 3) & 4,
          a1,
          0,
          1,
          0,
          0LL);
      }
      ullOffset = v32[37].ullOffset;
      goto LABEL_77;
    }
    if ( plsn2 )
    {
      if ( TxfShouldProcessRedoCancelBasedOnLsn(0LL, v24, &plsn1, a4, plsn2) )
      {
        ullOffset = plsn2->ullOffset;
LABEL_77:
        v82 = ullOffset;
        v31 = 1;
LABEL_78:
        if ( v31 )
        {
          NtfsFlushFcb(a1, (__int64)v20, 0);
          v75 = NtfsLookupInFileRecord(
                  a1,
                  (__int64)v20,
                  &v20[1],
                  *(_DWORD *)(a3 + 100),
                  &v87,
                  0LL,
                  1,
                  0LL,
                  0,
                  (__int64)v95);
          v81 = NtOfsCreateAttributeEx(a1, (__int64)v20, &v87, 128, 1, 0, (__int16 **)&v76);
          if ( v81 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v81, 3233765LL);
            NtfsRaiseStatusInternal(a1, v81, 0, v83[0], 3233765LL);
          }
          v33 = v20[15].ullOffset;
          if ( v33 )
            NtfsAcquireQuotaControl(a1, v33);
          NtfsSnapshotScb(a1, v23);
          v34 = v76;
          NtfsSnapshotScb(a1, v76);
          if ( !*(_WORD *)(v23 + 248) || !*(_WORD *)(v34 + 248) )
            v78 = 1;
          v86 = (_QWORD *)(v76 + 24);
          if ( *(_QWORD *)(v76 + 24) )
          {
            if ( (*(_DWORD *)(v76 + 184) & 8) != 0 )
            {
              if ( !v75 )
              {
                NtfsCleanupAttributeContext(v35, v95);
                memset(v95, 0, 0x58uLL);
              }
              v36 = v76;
              if ( !NtfsLookupInFileRecord(
                      a1,
                      *(_QWORD *)(v76 + 168),
                      (_DWORD *)(*(_QWORD *)(v76 + 168) + 8LL),
                      *(_DWORD *)(v76 + 240),
                      (PCUNICODE_STRING)(v76 + 248),
                      0LL,
                      0,
                      0LL,
                      0,
                      (__int64)v95)
                && (*(_DWORD *)(v36 + 496) & 4) == 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2u,
                  3233816,
                  v37,
                  (int *)(*(_QWORD *)(v36 + 168) + 8LL),
                  *(_QWORD *)(v36 + 168),
                  0);
                NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900315818LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3233816LL);
                NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v36 + 168) + 8, *(_QWORD *)(v36 + 168), 3233816LL);
              }
              if ( !*(_BYTE *)(*(_QWORD *)v95 + 8LL) )
                NtfsConvertToNonresident(a1, (__int64)v20, *(__int64 *)v95, 1, v95);
            }
            v38 = v76;
            v39 = *(_FILE_OBJECT **)(v76 + 264);
            if ( !v39 )
            {
              NtfsCreateInternalAttributeStream(a1, v76, 0, 0, (__int64)&qword_1C0062140, 0LL);
              v39 = *(_FILE_OBJECT **)(v38 + 264);
            }
            NtfsDeleteAllocation(a1, v39, (struct _CC_FILE_SIZES *)v76, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
            NtfsCheckpointCurrentTransaction(a1);
          }
          NtfsCleanupAttributeContext(v35, v95);
          v40 = *(_QWORD *)(v23 + 512);
          if ( v40 )
            NtfsGrowNameBuffer((const void **)(v40 + 8), *(_WORD *)(v76 + 248));
          v41 = v76;
          v42 = *(_QWORD *)(v76 + 512);
          if ( v42 )
            NtfsGrowNameBuffer((const void **)(v42 + 8), *(_WORD *)(v23 + 248));
          v43 = v76;
          NtfsRenameAttributePriv(a1, v23, v76, *(_DWORD *)(a3 + 112) & 1, *(_WORD *)(a3 + 116));
          TxfUpdateTxfDataAttributeMembers(
            a1,
            (__int64)v20,
            v44,
            v45,
            v74,
            0,
            (v20->offset.cidContainer & 0x100000) == 0,
            (__int64 *)&v82,
            (__int64 *)&v82,
            0LL,
            0LL,
            0LL,
            0LL);
          NtfsCommitCurrentTransaction(a1);
          NtfsUpdateFileTimestampsForModification(v90[0], (__int64)v20, v89);
          if ( v78 )
            NtfsUpdateDefaultDataScb(v23, v43);
          v46 = *(_QWORD *)(v23 + 512);
          if ( v46 )
          {
            v47 = *(_WORD *)(v23 + 248);
            if ( v47 )
            {
              memmove(*(void **)(v46 + 16), *(const void **)(v23 + 256), v47);
              v47 = *(_WORD *)(v23 + 248);
              v46 = *(_QWORD *)(v23 + 512);
            }
            *(_WORD *)(v46 + 8) = v47;
          }
          v48 = *(_QWORD *)(v41 + 512);
          if ( v48 )
          {
            v49 = v76;
            v50 = *(_WORD *)(v76 + 248);
            if ( v50 )
            {
              memmove(*(void **)(v48 + 16), *(const void **)(v76 + 256), v50);
              v50 = *(_WORD *)(v49 + 248);
              v48 = *(_QWORD *)(v41 + 512);
            }
            *(_WORD *)(v48 + 8) = v50;
          }
          v51 = v76;
          NtfsDecrementCloseCounts(a1, v76, 0LL, 1, 0, 1, 0LL);
          v52 = (signed __int64 *)(v51 + 448);
          *(_QWORD *)(v51 + 448) = 0LL;
          *v86 = 0LL;
          v53 = *(_DWORD *)(v51 + 184);
          if ( (v53 & 0x20000) == 0 || *(__int64 *)(v51 + 32) >= 0 )
            goto LABEL_143;
          v54 = 0LL;
          if ( *v52 <= 0 )
            v54 = *v52;
          if ( v54 <= *(_QWORD *)(v51 + 40) )
          {
LABEL_143:
            v10 = 0LL;
            *(_QWORD *)(v76 + 32) = 0LL;
            if ( (*(_DWORD *)(v51 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3233943LL);
            v59 = *(_DWORD *)(v51 + 184);
            if ( (v59 & 0x20000) == 0 )
              goto LABEL_158;
            v60 = *v52;
            if ( *v52 >= 0 )
            {
              if ( *(__int64 *)(v76 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v76 + 272) + 16LL) && v60 <= 0 )
                goto LABEL_158;
              if ( (v59 & 0x200) == 0 )
              {
LABEL_157:
                *v52 = 0LL;
LABEL_158:
                v62 = v76;
                *(_QWORD *)(v76 + 40) = 0LL;
                *(_DWORD *)(v62 + 240) = 0;
                *(_DWORD *)(v62 + 496) |= 0x40u;
                NtfsTeardownStructures(a1, v62, 0LL, 0, 0LL);
                NtfsReleaseAllResources(a1);
                TxfCloseHandlesForTransaction(a1, (__int64)v84, 0);
                v76 = 0LL;
                goto LABEL_160;
              }
              v61 = v60 == 0;
            }
            else
            {
              v61 = (*(_DWORD *)(v51 + 184) & 0x200) == 0;
            }
            if ( !v61 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233943LL);
            goto LABEL_157;
          }
          if ( (v53 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3233942LL);
          v55 = *(_DWORD *)(v51 + 184);
          if ( (v55 & 0x20000) != 0 )
          {
            v56 = *v52;
            if ( *v52 < v54 )
            {
              v57 = (*(_DWORD *)(v51 + 184) & 0x200) == 0;
              goto LABEL_138;
            }
            if ( *(_QWORD *)(v51 + 40) > v54 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v76 + 272) + 16LL) && v54 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v58 = (v54 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v58 < v56 )
                {
                  if ( (v55 & 0x200) != 0 && v56 != v58 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233942LL);
                  *v52 = v58;
                }
                goto LABEL_142;
              }
              if ( (v55 & 0x200) == 0 )
                goto LABEL_141;
              v57 = v56 == v54;
LABEL_138:
              if ( !v57 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233942LL);
LABEL_141:
              *v52 = v54;
            }
          }
LABEL_142:
          *(_QWORD *)(v51 + 40) = v54;
          goto LABEL_143;
        }
LABEL_159:
        v10 = 0LL;
        goto LABEL_160;
      }
    }
    else if ( ClfsLsnLess(&plsn1, a4) )
    {
      ullOffset = a4->ullOffset;
      goto LABEL_77;
    }
    v31 = v79;
    goto LABEL_78;
  }
  idxRecord = a2[2].offset.idxRecord;
  if ( (idxRecord & 0x10) != 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22243, "Status", v12);
    if ( v13 == -1073741801
      || (v15 = (unsigned int)(v13 + 1073741697), (unsigned int)v15 <= 0x22)
      && (v16 = 0x408000001LL, _bittest64(&v16, v15)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v13 == -1072037845
           || v13 == -1073741202
           || v13 == -1073741435
           || v13 == -1073741496
           || (v17 = (unsigned int)(v13 + 1073741667), (unsigned int)v17 <= 0x23)
           && (v18 = 0x800000041LL, _bittest64(&v18, v17))
           || (unsigned int)(v13 + 1073741811) <= 0x15 && (v19 = 2097219, _bittest(&v19, v13 + 1073741811))
           || v13 == -2147483626
           || v13 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3233508LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3233509LL);
    ExRaiseStatus(-1073741566);
  }
LABEL_160:
  NtfsCleanupAttributeContext(idxRecord, v95);
  v63 = v76;
  if ( v76 )
  {
    NtfsDecrementCloseCounts(a1, v76, 0LL, 1, 0, 1, 0LL);
    if ( !v75 )
    {
      v64 = (signed __int64 *)(v63 + 448);
      *(_QWORD *)(v63 + 448) = 0LL;
      *(_QWORD *)(v63 + 24) = 0LL;
      v65 = *(_DWORD *)(v63 + 184);
      if ( (v65 & 0x20000) == 0 || *(__int64 *)(v63 + 32) >= 0 )
        goto LABEL_189;
      if ( *v64 <= 0 )
        v10 = *v64;
      if ( v10 <= *(_QWORD *)(v63 + 40) )
      {
LABEL_189:
        *(_QWORD *)(v76 + 32) = 0LL;
        if ( (*(_DWORD *)(v63 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3234003LL);
        v70 = *(_DWORD *)(v63 + 184);
        if ( (v70 & 0x20000) == 0 )
          goto LABEL_204;
        v71 = *v64;
        if ( *v64 >= 0 )
        {
          if ( *(__int64 *)(v76 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v76 + 272) + 16LL) && v71 <= 0 )
            goto LABEL_204;
          if ( (v70 & 0x200) == 0 )
          {
LABEL_203:
            *v64 = 0LL;
LABEL_204:
            v73 = v76;
            *(_QWORD *)(v76 + 40) = 0LL;
            *(_DWORD *)(v73 + 240) = 0;
            *(_DWORD *)(v73 + 496) |= 0x40u;
            NtfsTeardownStructures(a1, v73, 0LL, 0, 0LL);
            return;
          }
          v72 = v71 == 0;
        }
        else
        {
          v72 = (*(_DWORD *)(v63 + 184) & 0x200) == 0;
        }
        if ( !v72 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3234003LL);
        goto LABEL_203;
      }
      if ( (v65 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3234002LL);
      v66 = *(_DWORD *)(v63 + 184);
      if ( (v66 & 0x20000) != 0 )
      {
        v67 = *v64;
        if ( *v64 < v10 )
        {
          v68 = (*(_DWORD *)(v63 + 184) & 0x200) == 0;
          goto LABEL_184;
        }
        if ( *(_QWORD *)(v63 + 40) > v10 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v76 + 272) + 16LL) && v10 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v69 = (v10 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v69 < v67 )
            {
              if ( (v66 & 0x200) != 0 && v67 != v69 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3234002LL);
              *v64 = v69;
            }
            goto LABEL_188;
          }
          if ( (v66 & 0x200) == 0 )
            goto LABEL_187;
          v68 = v67 == v10;
LABEL_184:
          if ( !v68 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3234002LL);
LABEL_187:
          *v64 = v10;
        }
      }
LABEL_188:
      *(_QWORD *)(v63 + 40) = v10;
      goto LABEL_189;
    }
  }
}
