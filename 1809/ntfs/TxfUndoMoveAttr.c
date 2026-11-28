/*
 * XREFs of TxfUndoMoveAttr @ 0x1C0246BD8
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C0237BE8 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C0241998 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0242480 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0007314 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsConditionallyFixupQuota @ 0x1C003EAA8 (NtfsConditionallyFixupQuota.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C0050F58 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfAlreadyWroteClr @ 0x1C00581EC (TxfAlreadyWroteClr.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00B1B64 (NtfsAddPagingIoToFcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00F5ACC (NtfsIsSparseStreamRemaining.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     TxfDereferenceTxfScb @ 0x1C013BC0C (TxfDereferenceTxfScb.c)
 *     TxfCreateTxfScb @ 0x1C0146A2C (TxfCreateTxfScb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFlushFcb @ 0x1C01D89AC (NtfsFlushFcb.c)
 *     TxfMoveAttrInternal @ 0x1C0224CC4 (TxfMoveAttrInternal.c)
 *     TxfPrepareToMoveAttribute @ 0x1C0225EA4 (TxfPrepareToMoveAttribute.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C022670C (TxfRaiseBoundsCheckFailure.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C0228410 (TxfWriteMoveAttrLogRecord.c)
 *     TxfOpenFileCheckId @ 0x1C022B93C (TxfOpenFileCheckId.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C02384E0 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C023EF9C (TxfRedoUndoMoveReparsePoint.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C024194C (TxfShouldProcessRedoCancelBasedOnLsn.c)
 */

void __fastcall TxfUndoMoveAttr(_QWORD *a1, _QWORD *a2, __int64 a3, const CLFS_LSN *a4, CLFS_LSN *a5, int a6)
{
  const CLFS_LSN *v10; // r14
  char v11; // r12
  int v12; // edi
  const CLFS_LSN *v13; // rsi
  unsigned __int64 v14; // rax
  __int64 v15; // rdx
  int v16; // eax
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r13
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // eax
  unsigned __int64 v24; // rax
  __int64 v25; // rdx
  WCHAR *v26; // rax
  __int64 v27; // rdi
  unsigned int i; // eax
  const CLFS_LSN *v29; // rcx
  __int64 v30; // rdi
  CLFS_LSN *v31; // rdi
  CLFS_LSN v32; // rax
  unsigned int j; // eax
  const CLFS_LSN *v34; // rcx
  unsigned int k; // eax
  const CLFS_LSN *v36; // rcx
  int v37; // ecx
  unsigned __int64 v38; // rax
  __int64 v39; // rdx
  int v40; // eax
  unsigned __int64 v41; // rax
  __int64 v42; // rdx
  int v43; // edi
  char v44; // dl
  unsigned int m; // eax
  unsigned int n; // eax
  const CLFS_LSN *v47; // rdx
  __int16 *Scb; // rax
  __int64 v49; // rcx
  __int16 *v50; // rdi
  CLFS_LSN *v51; // r13
  CLFS_RECORD_INDEX idxRecord; // ecx
  __int64 v53; // r8
  int v54; // ecx
  __int64 v55; // r8
  BOOLEAN v56; // al
  BOOLEAN v57; // al
  __int64 ullOffset; // rdx
  __int64 v59; // r13
  __int16 *v60; // rax
  __int16 *v61; // r15
  __int16 *v62; // rdi
  signed __int64 *v63; // r14
  int v64; // ecx
  __int64 v65; // rsi
  int v66; // r8d
  signed __int64 v67; // rdx
  bool v68; // zf
  signed __int64 v69; // r15
  int v70; // ecx
  __int64 v71; // rdx
  bool v72; // zf
  __int16 *v73; // rdi
  int v74; // r9d
  __int64 v75; // rdi
  __int64 ii; // rdi
  __int64 jj; // rax
  __int16 *v78; // rdi
  __int64 v79; // rcx
  unsigned __int64 v80; // rax
  __int64 v81; // rdx
  int v82; // eax
  unsigned __int64 v83; // rax
  __int64 v84; // rdx
  PFILE_OBJECT v85; // rcx
  __int64 v86; // rax
  __int64 v87; // [rsp+20h] [rbp-1C8h]
  __int64 v88; // [rsp+20h] [rbp-1C8h]
  char v89; // [rsp+70h] [rbp-178h]
  _BYTE v90[15]; // [rsp+71h] [rbp-177h] BYREF
  __int16 *v91; // [rsp+80h] [rbp-168h]
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-160h] BYREF
  const CLFS_LSN *v93; // [rsp+90h] [rbp-158h]
  CLFS_LSN plsn2; // [rsp+98h] [rbp-150h] BYREF
  const CLFS_LSN *v95; // [rsp+A0h] [rbp-148h]
  __int64 v96; // [rsp+A8h] [rbp-140h] BYREF
  __int64 v97; // [rsp+B0h] [rbp-138h] BYREF
  UNICODE_STRING v98; // [rsp+B8h] [rbp-130h] BYREF
  CLFS_RECORD_INDEX v99; // [rsp+C8h] [rbp-120h]
  __int16 *v100; // [rsp+D0h] [rbp-118h]
  CLFS_LSN *v101; // [rsp+D8h] [rbp-110h]
  unsigned int v102; // [rsp+E0h] [rbp-108h]
  unsigned int v103; // [rsp+E4h] [rbp-104h]
  unsigned int v104; // [rsp+E8h] [rbp-100h]
  unsigned int v105; // [rsp+ECh] [rbp-FCh]
  unsigned int v106; // [rsp+F0h] [rbp-F8h]
  __int64 v107; // [rsp+F8h] [rbp-F0h]
  int v108; // [rsp+100h] [rbp-E8h]
  __int64 v109; // [rsp+108h] [rbp-E0h]
  __int64 v110; // [rsp+110h] [rbp-D8h]
  _QWORD *v111; // [rsp+118h] [rbp-D0h]
  __int64 v112[12]; // [rsp+120h] [rbp-C8h] BYREF
  __int64 v113; // [rsp+180h] [rbp-68h] BYREF
  __int64 v114; // [rsp+188h] [rbp-60h] BYREF
  __int64 v115[2]; // [rsp+190h] [rbp-58h] BYREF

  *(_QWORD *)&v90[7] = a2;
  v111 = a1;
  v101 = a5;
  v107 = a2[26];
  v110 = v107;
  v10 = 0LL;
  v93 = 0LL;
  v97 = 0LL;
  v96 = 0LL;
  v89 = 0;
  FileObject = 0LL;
  *(_WORD *)&v90[4] = 0;
  *(_WORD *)v90 = 0;
  v11 = 0;
  v90[2] = 0;
  v90[6] = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
    TxfRaiseBoundsCheckFailure();
  v115[0] = 0LL;
  v115[1] = 0LL;
  v115[0] = *(_QWORD *)(a3 + 80);
  TxfOpenFileCheckId((__int64)a1, a2, a3, v115, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v113, &v97);
  v12 = TxfOpenFileCheckId((__int64)a1, a2, a3, (__int64 *)(a3 + 88), 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v114, &v96);
  v108 = v12;
  if ( v12 == -1072103368 )
    goto LABEL_271;
  if ( v97 )
  {
    v13 = *(const CLFS_LSN **)(*(_QWORD *)(v97 + 24) + 168LL);
    v95 = v13;
  }
  else
  {
    v13 = 0LL;
    v95 = 0LL;
  }
  if ( v96 )
    v10 = *(const CLFS_LSN **)(*(_QWORD *)(v96 + 24) + 168LL);
  v93 = v10;
  v100 = (__int16 *)v10;
  if ( v97 )
  {
    if ( !v96 && ClfsLsnLess(v13 + 30, a4) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20141, "Status", v12);
      if ( v12 == -1073741801
        || (v14 = (unsigned int)(v12 + 1073741697), (unsigned int)v14 <= 0x22)
        && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037841
             || v12 == -1072037845
             || v12 == -1073741496
             || (unsigned int)(v12 + 1073741811) <= 0x15 && (v16 = 2097219, _bittest(&v16, v12 + 1073741811))
             || (v17 = (unsigned int)(v12 + 1073741667), (unsigned int)v17 <= 0x23)
             && (v18 = 0x800000041LL, _bittest64(&v18, v17))
             || v12 == -1073741202
             || v12 == -2147483626
             || v12 == -1073741435 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_30;
      v19 = 3231406LL;
LABEL_29:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, v19);
LABEL_30:
      v20 = *(_QWORD *)&v90[7];
      goto LABEL_272;
    }
    if ( v97 )
      goto LABEL_52;
  }
  if ( v96 && ClfsLsnLess(v10 + 30, a4) )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20155, "Status", v12);
    if ( v12 == -1073741801
      || (v21 = (unsigned int)(v12 + 1073741697), (unsigned int)v21 <= 0x22)
      && (v22 = 0x408000001LL, _bittest64(&v22, v21)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v12 == -1072037841
           || v12 == -1072037845
           || v12 == -1073741496
           || (unsigned int)(v12 + 1073741811) <= 0x15 && (v23 = 2097219, _bittest(&v23, v12 + 1073741811))
           || (v24 = (unsigned int)(v12 + 1073741667), (unsigned int)v24 <= 0x23)
           && (v25 = 0x800000041LL, _bittest64(&v25, v24))
           || v12 == -1073741202
           || v12 == -2147483626
           || v12 == -1073741435 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_30;
    v19 = 3231420LL;
    goto LABEL_29;
  }
  if ( v97 )
  {
LABEL_52:
    if ( v96 )
    {
      v98.MaximumLength = 2 * *(_WORD *)(a3 + 104);
      v98.Length = v98.MaximumLength;
      if ( v98.MaximumLength )
        v26 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
      else
        v26 = 0LL;
      v98.Buffer = v26;
      v27 = v107;
      NtfsAcquireSharedVcb((__int64)a1, *(_QWORD *)(v107 + 16), 0);
      v90[4] = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v27 + 16) + 4LL) & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226094LL, 3231469LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 3231469LL);
      }
      if ( *(_DWORD *)(a3 + 108) == 128 )
      {
        if ( !v10[14].ullOffset )
        {
          NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v10, 0LL, 0);
          NtfsAddPagingIoToFcb((__int64)a1, (__int64)v10, 0);
          NtfsReleaseFcbEx((__int64)a1, (__int64)v10, 0);
        }
        NtfsAcquirePagingResourceExclusive((__int64)a1, (__int64)v10, 1u);
        for ( i = 0; ; ++i )
        {
          v102 = i;
          if ( i >= 2 )
            break;
          v29 = (const CLFS_LSN *)a1[i + 5];
          if ( !v29 || v29 == v10 )
          {
            a1[i + 5] = v10;
            break;
          }
        }
      }
      NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v10, 0LL, 0);
      v30 = *(_QWORD *)&v90[7];
      if ( (*(_DWORD *)(*(_QWORD *)&v90[7] + 16LL) & 0x1000) != 0 )
      {
        v90[5] = 1;
        TxfRebuildMoveAttrIsolationDuringRecovery(
          (__int64)a1,
          *(__int64 *)&v90[7],
          *(_QWORD *)(v97 + 24),
          *(_QWORD *)(v96 + 24),
          (__int64)&v98,
          v90,
          &v90[1]);
        v20 = v30;
        goto LABEL_272;
      }
      if ( a6 )
      {
        if ( !TxfAlreadyWroteClr((__int64)a1, *(const CLFS_LSN **)&v90[7], 15, 1) )
        {
          memset(v112, 0, 0x58uLL);
          v89 = 1;
          if ( *(_DWORD *)(a3 + 108) == 128 )
          {
            if ( !v13[14].ullOffset )
            {
              NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v13, 0LL, 0);
              NtfsAddPagingIoToFcb((__int64)a1, (__int64)v13, 0);
              NtfsReleaseFcbEx((__int64)a1, (__int64)v13, 0);
            }
            NtfsAcquirePagingResourceExclusive(0LL, (__int64)v13, 1u);
            for ( j = 0; ; ++j )
            {
              v103 = j;
              if ( j >= 2 )
                break;
              v34 = (const CLFS_LSN *)a1[j + 5];
              if ( !v34 || v34 == v13 )
              {
                a1[j + 5] = v13;
                break;
              }
            }
            v90[0] = 1;
          }
          NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v13, 0LL, 0);
          v90[1] = 1;
          v90[3] = NtfsLookupInFileRecord(
                     (__int64)a1,
                     (__int64)v13,
                     &v13[1],
                     *(_DWORD *)(a3 + 108),
                     &v98,
                     0LL,
                     0,
                     0LL,
                     0,
                     (__int64)v112);
          if ( !v90[3] )
          {
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "txftrans.c",
              20373,
              "Status",
              -1073741566);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3231643LL);
            ExRaiseStatus(-1073741566);
          }
          TxfWriteMoveAttrLogRecord((__int64)a1, v30, 0LL, 0LL, 0LL, a3);
        }
        v32 = *(CLFS_LSN *)(v30 + 296);
        goto LABEL_93;
      }
      v31 = v101;
      if ( v101 )
      {
        if ( TxfShouldProcessRedoCancelBasedOnLsn((__int64)a1, *(__int64 *)&v90[7], v13 + 30, a4, v101) )
        {
          v32 = *v31;
LABEL_72:
          v30 = *(_QWORD *)&v90[7];
LABEL_93:
          plsn2 = v32;
          v11 = 1;
          v90[2] = 1;
LABEL_94:
          if ( !v11 )
          {
LABEL_271:
            v20 = *(_QWORD *)&v90[7];
            goto LABEL_272;
          }
          if ( !v90[1] )
          {
            if ( *(_DWORD *)(a3 + 108) == 128 )
            {
              if ( !v13[14].ullOffset )
              {
                NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v13, 0LL, 0);
                NtfsAddPagingIoToFcb((__int64)a1, (__int64)v13, 0);
                NtfsReleaseFcbEx((__int64)a1, (__int64)v13, 0);
              }
              NtfsAcquirePagingResourceExclusive(0LL, (__int64)v13, 1u);
              for ( k = 0; ; ++k )
              {
                v104 = k;
                if ( k >= 2 )
                  break;
                v36 = (const CLFS_LSN *)a1[k + 5];
                if ( !v36 || v36 == v13 )
                {
                  a1[k + 5] = v13;
                  break;
                }
              }
              v90[0] = 1;
            }
            NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v13, 0LL, 0);
            v90[1] = 1;
          }
          if ( *(_DWORD *)(a3 + 108) != 128 )
          {
            if ( *(_DWORD *)(a3 + 108) != 192 )
            {
              DbgPrintEx(
                0x82u,
                0,
                "%s:%d -- TxF corruption detected, %s == 0x%x",
                "txftrans.c",
                21005,
                "Status",
                *(_DWORD *)(a3 + 108));
              v37 = *(_DWORD *)(a3 + 108);
              if ( v37 == -1073741801
                || (v38 = (unsigned int)(v37 + 1073741697), (unsigned int)v38 <= 0x22)
                && (v39 = 0x408000001LL, _bittest64(&v39, v38)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( v37 == -1072037841
                     || v37 == -1072037845
                     || v37 == -1073741496
                     || (unsigned int)(v37 + 1073741811) <= 0x15 && (v40 = 2097219, _bittest(&v40, v37 + 1073741811))
                     || (v41 = (unsigned int)(v37 + 1073741667), (unsigned int)v41 <= 0x23)
                     && (v42 = 0x800000041LL, _bittest64(&v42, v41))
                     || v37 == -1073741202
                     || v37 == -2147483626
                     || v37 == -1073741435 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863920LL, 3232270LL);
              ExRaiseStatus(-1072103376);
            }
            if ( v89 )
            {
              NtfsCleanupAttributeContext((__int64)a1, v112);
              v89 = 0;
            }
            TxfRedoUndoMoveReparsePoint((__int64)a1, v30, (__int64)v13, (__int64)v10, plsn2.ullOffset);
            goto LABEL_271;
          }
          v43 = 128;
          if ( v89 )
          {
            NtfsCleanupAttributeContext((__int64)a1, v112);
            v43 = *(_DWORD *)(a3 + 108);
          }
          memset(v112, 0, 0x58uLL);
          v89 = 1;
          v44 = NtfsLookupInFileRecord((__int64)a1, (__int64)v13, &v13[1], v43, &v98, 0LL, 0, 0LL, 0, (__int64)v112);
          v90[3] = v44;
          if ( v44 && !v98.Length )
          {
            if ( *(_BYTE *)(v112[0] + 8) )
            {
              v44 &= -(*(_QWORD *)(v112[0] + 40) != 0LL);
              v90[3] = v44;
            }
            else if ( !*(_DWORD *)(v112[0] + 16) )
            {
              v44 = 0;
              v90[3] = 0;
            }
          }
          if ( !v44 )
            goto LABEL_271;
          NtfsReleaseFcbEx((__int64)a1, (__int64)v13, 0);
          v90[1] = 0;
          if ( v90[0] )
          {
            if ( a1 )
            {
              for ( m = 0; ; ++m )
              {
                v105 = m;
                if ( m >= 2 )
                  break;
                if ( (const CLFS_LSN *)a1[m + 5] == v13 )
                  a1[m + 5] = 0LL;
              }
            }
            NtfsReleasePagingResourcePriv(0LL, (__int64)v13);
            v90[0] = 0;
          }
          NtfsFlushFcb((__int64)a1, (__int64)v10, 0);
          if ( v13[14].ullOffset )
          {
            NtfsAcquirePagingResourceExclusive(0LL, (__int64)v13, 1u);
            for ( n = 0; ; ++n )
            {
              v106 = n;
              if ( n >= 2 )
                break;
              v47 = (const CLFS_LSN *)a1[n + 5];
              if ( !v47 || v47 == v13 )
              {
                a1[n + 5] = v13;
                break;
              }
            }
            v90[0] = 1;
          }
          NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v13, 0LL, 0);
          v90[1] = 1;
          Scb = NtfsCreateScb((__int64)a1, (__int64)v10, *(_DWORD *)(a3 + 108), (const void **)&v98, 1, 0LL, 0LL);
          v91 = Scb;
          if ( Scb )
          {
            v49 = *((_QWORD *)Scb + 64);
            if ( v49 )
              *(_DWORD *)(v49 + 24) = *(_DWORD *)(v49 + 24);
          }
          v50 = NtfsCreateScb((__int64)a1, (__int64)v13, *(_DWORD *)(a3 + 108), (const void **)&v98, 0, 0LL, 0LL);
          v101 = (CLFS_LSN *)v50;
          NtfsCleanupAttributeContext((__int64)a1, v112);
          memset(v112, 0, 0x58uLL);
          v89 = 1;
          if ( !NtfsLookupInFileRecord(
                  (__int64)a1,
                  *((_QWORD *)v50 + 21),
                  (_DWORD *)(*((_QWORD *)v50 + 21) + 8LL),
                  *((_DWORD *)v50 + 60),
                  (PCUNICODE_STRING)(v50 + 124),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v112)
            && (*((_DWORD *)v50 + 124) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              (__int64)a1,
              2u,
              3231879,
              0LL,
              (int *)(*((_QWORD *)v50 + 21) + 8LL),
              *((_QWORD *)v50 + 21),
              0);
            NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900315087LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3231879LL);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *((_QWORD *)v50 + 21) + 8,
              *((_QWORD *)v50 + 21),
              3231879LL);
          }
          TxfPrepareToMoveAttribute(a1, (__int64)v13, (__int64)v10, v112, 0);
          TxfMoveAttrInternal((__int64)a1, (__int64)v13, (__int64)v101, (__int64)v10, v112, 0, &FileObject);
          NtfsConditionallyFixupQuota((int)a1, (__int64)v10);
          NtfsConditionallyFixupQuota((int)a1, (__int64)v13);
          if ( !v91 )
            v91 = NtfsCreateScb((__int64)a1, (__int64)v10, *(_DWORD *)(a3 + 108), (const void **)&v98, 1, 0LL, 0LL);
          v51 = (CLFS_LSN *)&v10[22];
          idxRecord = v10[22].offset.idxRecord;
          v99 = idxRecord;
          v90[6] = 1;
          if ( v98.Length )
          {
LABEL_170:
            v54 = *((_DWORD *)v100 + 44);
            if ( v91[222] >= 0 )
            {
              if ( (v54 & 0x200) == 0
                || (NtfsCleanupAttributeContext((__int64)a1, v112),
                    v89 = 0,
                    NtfsIsSparseStreamRemaining((__int64)a1, (__int64)v10)) )
              {
LABEL_183:
                if ( v51->offset.idxRecord != v99 )
                  NtfsUpdateStandardInformation((__int64)a1, (__int64)v10, 0LL);
                if ( ClfsLsnLess(v10 + 30, &plsn2) )
                {
                  v56 = ClfsLsnLess(v10 + 30, &plsn2);
                  LODWORD(v87) = 0;
                  TxfUpdateTxfDataAttributeMembers(
                    (__int64)a1,
                    (__int64)v10,
                    0LL,
                    0LL,
                    v87,
                    0,
                    (v10->offset.cidContainer & 0x100000) == 0,
                    (__int64 *)&plsn2,
                    (__int64 *)((unsigned __int64)&plsn2 & -(__int64)(v56 != 0)),
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  v57 = ClfsLsnLess(v13 + 30, &plsn2);
                  LODWORD(v88) = 0;
                  TxfUpdateTxfDataAttributeMembers(
                    (__int64)a1,
                    (__int64)v13,
                    0LL,
                    0LL,
                    v88,
                    0,
                    (v13->offset.cidContainer & 0x100000) == 0,
                    (__int64 *)&plsn2,
                    (__int64 *)((unsigned __int64)&plsn2 & -(__int64)(v57 != 0)),
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                NtfsCheckpointCurrentTransaction((__int64)a1);
                ullOffset = v10[40].ullOffset;
                if ( !ullOffset )
                  goto LABEL_250;
                v59 = TxfCreateTxfScb(v10[12].ullOffset, ullOffset, *(_DWORD *)(a3 + 108), &v98, 1, 1);
                v109 = v59;
                if ( !v59 )
                {
                  v59 = *((_QWORD *)v91 + 64);
                  v109 = v59;
LABEL_240:
                  if ( v59 )
                  {
                    for ( ii = *(_QWORD *)(v59 + 56); ii && (*(_DWORD *)(ii + 8) & 1) == 0; ii = *(_QWORD *)(ii + 32) )
                    {
                      if ( *(_QWORD *)(ii + 120) && *(CLFS_LSN **)(ii + 112) == v101 )
                      {
                        TxfDetachBackupAttributeFromTxfVscb((_QWORD *)ii);
                        for ( jj = *(_QWORD *)(ii + 40); jj; jj = *(_QWORD *)(jj + 40) )
                          _InterlockedOr((volatile signed __int32 *)(jj + 8), 0x800u);
                      }
                    }
                  }
LABEL_250:
                  v78 = v91;
                  if ( v91 )
                  {
                    v79 = *((_QWORD *)v91 + 64);
                    if ( v79 )
                    {
                      *(_QWORD *)(v79 + 96) = *((_QWORD *)v91 + 5);
                      *(_QWORD *)(*((_QWORD *)v78 + 64) + 104LL) = *((_QWORD *)v78 + 4);
                      *(_DWORD *)(*((_QWORD *)v78 + 64) + 24LL) = *(_DWORD *)(*((_QWORD *)v78 + 64) + 24LL);
                    }
                  }
                  goto LABEL_271;
                }
                v60 = NtfsCreateScb((__int64)a1, (__int64)v10, *(_DWORD *)(a3 + 108), (const void **)&v98, 1, v59, 0LL);
                v61 = v60;
                v100 = v60;
                if ( !v60 )
                {
LABEL_236:
                  TxfDereferenceTxfScb((_QWORD *)v59, 0);
                  if ( (*((_DWORD *)v91 + 46) & 0x1008022F) != 0 )
                    _InterlockedAnd((volatile signed __int32 *)v91 + 46, 0xEFF7FDD0);
                  v75 = (__int64)v91;
                  *((_DWORD *)v91 + 124) &= 0xFFFEFFBF;
                  NtfsUpdateScbFromAttribute((__int64)a1, v75, 0LL, v74);
                  goto LABEL_240;
                }
                v62 = v91;
                if ( v60 == v91 )
                {
LABEL_235:
                  v91 = v61;
                  *((_DWORD *)v61 + 60) = 128;
                  *((_DWORD *)v61 + 124) &= ~0x200000u;
                  *(_DWORD *)(v59 + 24) &= 0xFFFFFFF9;
                  goto LABEL_236;
                }
                v63 = (signed __int64 *)(v91 + 224);
                *((_QWORD *)v91 + 56) = 0LL;
                *((_QWORD *)v62 + 3) = 0LL;
                v64 = *((_DWORD *)v62 + 46);
                if ( (v64 & 0x20000) == 0 || *((__int64 *)v62 + 4) >= 0 )
                  goto LABEL_218;
                v65 = 0LL;
                if ( *v63 <= 0 )
                  v65 = *v63;
                if ( v65 <= *((_QWORD *)v62 + 5) )
                  goto LABEL_218;
                if ( (v64 & 0x200) != 0 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232120LL);
                v66 = *((_DWORD *)v62 + 46);
                if ( (v66 & 0x20000) != 0 )
                {
                  v67 = *v63;
                  if ( *v63 < v65 )
                  {
                    v68 = (*((_DWORD *)v62 + 46) & 0x200) == 0;
                    goto LABEL_213;
                  }
                  if ( *((_QWORD *)v62 + 5) > v65 )
                  {
                    if ( *(_QWORD *)(*((_QWORD *)v91 + 34) + 16LL) && v65 != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v69 = (v65 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v69 < v67 )
                      {
                        if ( (v66 & 0x200) != 0 && v67 != v69 && NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232120LL);
                        *v63 = v69;
                      }
                      goto LABEL_217;
                    }
                    if ( (v66 & 0x200) == 0 )
                      goto LABEL_216;
                    v68 = v67 == v65;
LABEL_213:
                    if ( !v68 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232120LL);
LABEL_216:
                    *v63 = v65;
                  }
                }
LABEL_217:
                *((_QWORD *)v62 + 5) = v65;
                v61 = v100;
LABEL_218:
                *((_QWORD *)v91 + 4) = 0LL;
                if ( (*((_DWORD *)v62 + 46) & 0x200) != 0 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232121LL);
                v70 = *((_DWORD *)v62 + 46);
                if ( (v70 & 0x20000) == 0 )
                  goto LABEL_234;
                v71 = *v63;
                if ( *v63 < 0 )
                  goto LABEL_223;
                if ( *((__int64 *)v91 + 5) > 0 )
                {
                  if ( !*(_QWORD *)(*((_QWORD *)v91 + 34) + 16LL) )
                  {
                    if ( (v70 & 0x200) == 0 )
                    {
LABEL_233:
                      *v63 = 0LL;
                      goto LABEL_234;
                    }
                    v72 = v71 == 0;
LABEL_230:
                    if ( !v72 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232121LL);
                    goto LABEL_233;
                  }
                  if ( v71 > 0 )
                  {
LABEL_223:
                    v72 = (*((_DWORD *)v62 + 46) & 0x200) == 0;
                    goto LABEL_230;
                  }
                }
LABEL_234:
                v73 = v91;
                *((_QWORD *)v91 + 5) = 0LL;
                *((_DWORD *)v73 + 60) = 0;
                *((_DWORD *)v73 + 124) |= 0x40u;
                goto LABEL_235;
              }
              v51->offset.idxRecord &= ~0x200u;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967287LL, 3231994LL);
              v93[23].offset.idxRecord |= 4u;
              if ( !NtfsStatusDebugFlags )
              {
LABEL_182:
                v10 = v93;
                v13 = v95;
                goto LABEL_183;
              }
              v55 = 3231994LL;
            }
            else
            {
              v51->offset.idxRecord = v54 | 0x200;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967286LL, 3231978LL);
              v93[23].offset.idxRecord |= 4u;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_182;
              v55 = 3231978LL;
            }
            NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, v55);
            goto LABEL_182;
          }
          if ( *((_BYTE *)v91 + 444) )
          {
            v10[22].offset.idxRecord = idxRecord | 0x800;
            v10[23].offset.idxRecord |= 4u;
            if ( !NtfsStatusDebugFlags )
            {
LABEL_167:
              v10 = v93;
              v13 = v95;
              goto LABEL_170;
            }
            v53 = 3231954LL;
          }
          else
          {
            v10[22].offset.idxRecord = idxRecord & 0xFFFFF7FF;
            v10[23].offset.idxRecord |= 4u;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_167;
            v53 = 3231962LL;
          }
          NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, v53);
          goto LABEL_167;
        }
      }
      else if ( ClfsLsnLess(v13 + 30, a4) )
      {
        v32 = *a4;
        goto LABEL_72;
      }
      v30 = *(_QWORD *)&v90[7];
      goto LABEL_94;
    }
  }
  v20 = *(_QWORD *)&v90[7];
  if ( (*(_DWORD *)(*(_QWORD *)&v90[7] + 16LL) & 0x10) != 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20172, "Status", v12);
    if ( v12 == -1073741801
      || (v80 = (unsigned int)(v12 + 1073741697), (unsigned int)v80 <= 0x22)
      && (v81 = 0x408000001LL, _bittest64(&v81, v80)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v12 == -1072037841
           || v12 == -1072037845
           || v12 == -1073741496
           || (unsigned int)(v12 + 1073741811) <= 0x15 && (v82 = 2097219, _bittest(&v82, v12 + 1073741811))
           || (v83 = (unsigned int)(v12 + 1073741667), (unsigned int)v83 <= 0x23)
           && (v84 = 0x800000041LL, _bittest64(&v84, v83))
           || v12 == -1073741202
           || v12 == -2147483626
           || v12 == -1073741435 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3231437LL);
  }
LABEL_272:
  if ( v90[4] )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v107 + 16) + 2152LL));
  if ( v89 )
    NtfsCleanupAttributeContext((__int64)a1, v112);
  v85 = FileObject;
  if ( FileObject )
  {
    if ( *((_QWORD *)FileObject + 6) )
    {
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
      v85 = FileObject;
    }
    v86 = *((_QWORD *)v85 + 3);
    if ( v86 && (*(_DWORD *)(v86 + 184) & 0x4000) == 0 )
    {
      *((_WORD *)v85 + 45) = 0;
      *((_WORD *)FileObject + 44) = 0;
      *((_QWORD *)FileObject + 12) = 0LL;
      v85 = FileObject;
    }
    ObfDereferenceObject(v85);
  }
  if ( (*(_DWORD *)(v20 + 16) & 0x1000) != 0 && !v90[5] )
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21069, "Status", -1073741823);
}
