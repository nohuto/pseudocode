/*
 * XREFs of TxfUndoRenameStream @ 0x1C0248320
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C0237BE8 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C0241998 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0242480 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReleaseAllResources @ 0x1C00114C8 (NtfsReleaseAllResources.c)
 *     NtfsSnapshotScb @ 0x1C0015B28 (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C00179B0 (NtfsDecrementCloseCounts.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     TxfAlreadyWroteClr @ 0x1C00581EC (TxfAlreadyWroteClr.c)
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
 *     TxfTransWriteLogArray @ 0x1C014F004 (TxfTransWriteLogArray.c)
 *     NtOfsCreateAttributeEx @ 0x1C0155494 (NtOfsCreateAttributeEx.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsRenameAttributePriv @ 0x1C01B87D0 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C01B9894 (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFlushFcb @ 0x1C01D89AC (NtfsFlushFcb.c)
 *     NtfsGrowNameBuffer @ 0x1C01FAC30 (NtfsGrowNameBuffer.c)
 *     NtfsAcquireQuotaControl @ 0x1C01FC578 (NtfsAcquireQuotaControl.c)
 *     TxfOpenFileCheckId @ 0x1C022B93C (TxfOpenFileCheckId.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C024194C (TxfShouldProcessRedoCancelBasedOnLsn.c)
 */

void __fastcall TxfUndoRenameStream(_QWORD *a1, CLFS_LSN *a2, __int64 a3, const CLFS_LSN *a4, CLFS_LSN *plsn2, int a6)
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
  void *v74; // [rsp+20h] [rbp-1E8h]
  char v75; // [rsp+70h] [rbp-198h]
  __int64 v76; // [rsp+78h] [rbp-190h] BYREF
  char v77; // [rsp+80h] [rbp-188h] BYREF
  char v78; // [rsp+81h] [rbp-187h]
  char v79; // [rsp+82h] [rbp-186h]
  int v80; // [rsp+84h] [rbp-184h]
  CLFS_LSN plsn1; // [rsp+88h] [rbp-180h] BYREF
  int v82[2]; // [rsp+90h] [rbp-178h] BYREF
  ULONGLONG v83; // [rsp+98h] [rbp-170h] BYREF
  const CLFS_LSN *v84; // [rsp+A0h] [rbp-168h]
  unsigned int v85; // [rsp+A8h] [rbp-160h]
  _QWORD *v86; // [rsp+B0h] [rbp-158h] BYREF
  __int64 v87; // [rsp+B8h] [rbp-150h] BYREF
  __int64 v88; // [rsp+C0h] [rbp-148h] BYREF
  __int64 v89[2]; // [rsp+C8h] [rbp-140h] BYREF
  UNICODE_STRING v90; // [rsp+D8h] [rbp-130h] BYREF
  CLFS_WRITE_ENTRY v91; // [rsp+E8h] [rbp-120h] BYREF
  __int64 v92; // [rsp+F8h] [rbp-110h]
  int v93; // [rsp+100h] [rbp-108h]
  __int64 v94; // [rsp+108h] [rbp-100h] BYREF
  int v95[24]; // [rsp+110h] [rbp-F8h] BYREF
  _OWORD v96[5]; // [rsp+170h] [rbp-98h] BYREF

  v84 = a2;
  v89[1] = (__int64)a1;
  v10 = 0LL;
  v86 = 0LL;
  *(_QWORD *)v82 = 0LL;
  v87 = 0LL;
  v76 = 0LL;
  v88 = 0LL;
  v75 = 0;
  v77 = 0;
  v79 = 0;
  v78 = 0;
  memset(v95, 0, 0x58uLL);
  v90.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  v90.Length = v90.MaximumLength;
  if ( v90.MaximumLength )
    v11 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v11 = 0LL;
  v90.Buffer = v11;
  v12 = TxfOpenFileCheckId(
          (__int64)a1,
          a2,
          a3,
          (__int64 *)(a3 + 80),
          (unsigned __int16 *)(a3 + 104),
          2,
          *(_BYTE *)(a3 + 74) & 8,
          &v77,
          &v94,
          v89);
  v13 = v12;
  if ( v12 >= 0 )
  {
    NtfsDecodeFileObject((__int64)a1, v89[0], (__int64)&v86, v82, (__int64)&v87, (__int64)&v88, 1);
    v20 = *(const CLFS_LSN **)v82;
    if ( !*(_QWORD *)(*(_QWORD *)v82 + 112LL) )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(__int64 *)v82, 0LL, 0);
      NtfsAddPagingIoToFcb((__int64)a1, (__int64)v20, 0);
      NtfsReleaseFcbEx((__int64)a1, (__int64)v20, 0);
    }
    NtfsAcquirePagingResourceExclusive((__int64)a1, (__int64)v20, 1u);
    for ( i = 0; ; ++i )
    {
      v85 = i;
      if ( i >= 2 )
        break;
      v22 = (const CLFS_LSN *)a1[i + 5];
      if ( !v22 || v22 == v20 )
      {
        a1[i + 5] = v20;
        break;
      }
    }
    NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v20, 0LL, 0);
    v23 = v87;
    if ( (*(_DWORD *)(v87 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226094LL, 3233570LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, v82[0], 3233570LL);
    }
    if ( (v84[2].offset.idxRecord & 0x1000) != 0 )
      goto LABEL_159;
    plsn1 = v20[30];
    if ( ClfsLsnLess(v20 + 30, v20 + 32) )
      plsn1 = v20[32];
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
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22355, "Status", v13);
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
        NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3233620LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3233621LL);
      ExRaiseStatus(-1073741566);
    }
    if ( a6 )
    {
      v32 = v84;
      if ( !TxfAlreadyWroteClr((__int64)a1, v84, *(_DWORD *)(a3 + 4), 1) )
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
          (__int64)a1,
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
        v83 = ullOffset;
        v31 = 1;
LABEL_78:
        if ( v31 )
        {
          NtfsFlushFcb((__int64)a1, (__int64)v20, 0);
          v75 = NtfsLookupInFileRecord(
                  (__int64)a1,
                  (__int64)v20,
                  &v20[1],
                  *(_DWORD *)(a3 + 100),
                  &v90,
                  0LL,
                  1,
                  0LL,
                  0,
                  (__int64)v95);
          v80 = NtOfsCreateAttributeEx((__int64)a1, (__int64)v20, &v90, 128, 1, 0, (__int16 **)&v76);
          if ( v80 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v80, 3233789LL);
            NtfsRaiseStatusInternal((__int64)a1, v80, 0, v82[0], 3233789LL);
          }
          v33 = v20[15].ullOffset;
          if ( v33 )
            NtfsAcquireQuotaControl((__int64)a1, v33);
          NtfsSnapshotScb((__int64)a1, v23);
          v34 = v76;
          NtfsSnapshotScb((__int64)a1, v76);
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
                      (__int64)a1,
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
                  (__int64)a1,
                  2u,
                  3233840,
                  v37,
                  (int *)(*(_QWORD *)(v36 + 168) + 8LL),
                  *(_QWORD *)(v36 + 168),
                  0);
                NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900315830LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3233840LL);
                NtfsRaiseStatusInternal(
                  (__int64)a1,
                  -1073741566,
                  *(_QWORD *)(v36 + 168) + 8,
                  *(_QWORD *)(v36 + 168),
                  3233840LL);
              }
              if ( !*(_BYTE *)(*(_QWORD *)v95 + 8LL) )
                NtfsConvertToNonresident((__int64)a1, (__int64)v20, *(int **)v95, 1, v95);
            }
            v38 = v76;
            v39 = *(_FILE_OBJECT **)(v76 + 264);
            if ( !v39 )
            {
              NtfsCreateInternalAttributeStream((__int64)a1, v76, 0, 0, (__int64)&qword_1C0063120, 0LL);
              v39 = *(_FILE_OBJECT **)(v38 + 264);
            }
            NtfsDeleteAllocation((__int64)a1, v39, (struct _CC_FILE_SIZES *)v76, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
            NtfsCheckpointCurrentTransaction((__int64)a1);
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
            (__int64)a1,
            (__int64)v20,
            v44,
            v45,
            (__int64)v74,
            0,
            (v20->offset.cidContainer & 0x100000) == 0,
            (__int64 *)&v83,
            (__int64 *)&v83,
            0LL,
            0LL,
            0LL,
            0LL);
          NtfsCommitCurrentTransaction((__int64)a1);
          NtfsUpdateFileTimestampsForModification(v89[0], (__int64)v20, v88);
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
          NtfsDecrementCloseCounts((int)a1, v76, 0, 1, 0, 1, 0LL);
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
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3233967LL);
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
                NtfsTeardownStructures((__int64)a1, v62, 0LL, 0, 0LL);
                NtfsReleaseAllResources((__int64)a1);
                TxfCloseHandlesForTransaction((__int64)a1, (__int64)v84, 0);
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
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233967LL);
            goto LABEL_157;
          }
          if ( (v53 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3233966LL);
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
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233966LL);
                  *v52 = v58;
                }
                goto LABEL_142;
              }
              if ( (v55 & 0x200) == 0 )
                goto LABEL_141;
              v57 = v56 == v54;
LABEL_138:
              if ( !v57 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233966LL);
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
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22267, "Status", v12);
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
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3233532LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3233533LL);
    ExRaiseStatus(-1073741566);
  }
LABEL_160:
  NtfsCleanupAttributeContext(idxRecord, v95);
  v63 = v76;
  if ( v76 )
  {
    NtfsDecrementCloseCounts((int)a1, v76, 0, 1, 0, 1, 0LL);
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
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3234027LL);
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
            NtfsTeardownStructures((__int64)a1, v73, 0LL, 0, 0LL);
            return;
          }
          v72 = v71 == 0;
        }
        else
        {
          v72 = (*(_DWORD *)(v63 + 184) & 0x200) == 0;
        }
        if ( !v72 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3234027LL);
        goto LABEL_203;
      }
      if ( (v65 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3234026LL);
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
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3234026LL);
              *v64 = v69;
            }
            goto LABEL_188;
          }
          if ( (v66 & 0x200) == 0 )
            goto LABEL_187;
          v68 = v67 == v10;
LABEL_184:
          if ( !v68 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3234026LL);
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
