/*
 * XREFs of TxfUndoMoveAttr @ 0x1C02525EC
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C02433C4 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C024D33C (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C024DE2C (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0015A30 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsConditionallyFixupQuota @ 0x1C00408F0 (NtfsConditionallyFixupQuota.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C0050FA8 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfAlreadyWroteClr @ 0x1C0058370 (TxfAlreadyWroteClr.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C00D6308 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTxfScb @ 0x1C00DF0BC (TxfDereferenceTxfScb.c)
 *     NtfsUpdateStandardInformation @ 0x1C00EE860 (NtfsUpdateStandardInformation.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00FCE64 (NtfsIsSparseStreamRemaining.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     TxfCreateTxfScb @ 0x1C014A8B4 (TxfCreateTxfScb.c)
 *     NtfsAddPagingIoToFcb @ 0x1C014C7C8 (NtfsAddPagingIoToFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFlushFcb @ 0x1C01EBF04 (NtfsFlushFcb.c)
 *     TxfMoveAttrInternal @ 0x1C022FE60 (TxfMoveAttrInternal.c)
 *     TxfPrepareToMoveAttribute @ 0x1C02310E0 (TxfPrepareToMoveAttribute.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C0231968 (TxfRaiseBoundsCheckFailure.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C0233BC8 (TxfWriteMoveAttrLogRecord.c)
 *     TxfOpenFileCheckId @ 0x1C0237124 (TxfOpenFileCheckId.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C0243CE0 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C024A8B0 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C024D2F0 (TxfShouldProcessRedoCancelBasedOnLsn.c)
 */

void __fastcall TxfUndoMoveAttr(__int64 a1, const CLFS_LSN *a2, __int64 a3, const CLFS_LSN *a4, CLFS_LSN *a5, int a6)
{
  const CLFS_LSN *v10; // r14
  char v11; // r12
  int v12; // edi
  const CLFS_LSN *v13; // rsi
  unsigned __int64 v14; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // r8
  const CLFS_LSN *v20; // r13
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  unsigned __int64 v23; // rax
  __int64 v24; // rdx
  int v25; // eax
  WCHAR *v26; // rax
  CLFS_LSN v27; // rdi
  unsigned int i; // eax
  const CLFS_LSN *v29; // rcx
  const CLFS_LSN *v30; // rdi
  CLFS_LSN *v31; // rdi
  CLFS_LSN v32; // rax
  unsigned int j; // eax
  const CLFS_LSN *v34; // rdx
  unsigned int k; // eax
  const CLFS_LSN *v36; // rdx
  int v37; // ecx
  unsigned __int64 v38; // rax
  __int64 v39; // rdx
  unsigned __int64 v40; // rax
  __int64 v41; // rdx
  int v42; // eax
  int v43; // edi
  char v44; // dl
  unsigned int m; // eax
  unsigned int n; // eax
  const CLFS_LSN *v47; // rdx
  __int16 *Scb; // rax
  __int64 v49; // rcx
  __int16 *v50; // rdi
  CLFS_LSN *v51; // r12
  CLFS_RECORD_INDEX idxRecord; // ecx
  __int64 v53; // r8
  __int64 v54; // r8
  BOOLEAN v55; // al
  BOOLEAN v56; // al
  __int64 ullOffset; // rdx
  __int64 v58; // rax
  __int64 v59; // r12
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
  __int64 v74; // rdi
  __int64 ii; // rdi
  __int64 jj; // rax
  __int16 *v77; // rdi
  __int64 v78; // rcx
  unsigned __int64 v79; // rax
  __int64 v80; // rdx
  unsigned __int64 v81; // rax
  __int64 v82; // rdx
  int v83; // eax
  PFILE_OBJECT v84; // r9
  char v85; // [rsp+70h] [rbp-178h]
  char v86; // [rsp+71h] [rbp-177h] BYREF
  char v87; // [rsp+72h] [rbp-176h] BYREF
  char v88; // [rsp+73h] [rbp-175h]
  char v89; // [rsp+74h] [rbp-174h]
  char v90; // [rsp+75h] [rbp-173h]
  char v91; // [rsp+76h] [rbp-172h]
  char v92; // [rsp+77h] [rbp-171h]
  const CLFS_LSN *v93; // [rsp+78h] [rbp-170h]
  __int16 *v94; // [rsp+80h] [rbp-168h]
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-160h] BYREF
  CLFS_LSN plsn2; // [rsp+90h] [rbp-158h] BYREF
  const CLFS_LSN *v97; // [rsp+98h] [rbp-150h]
  const CLFS_LSN *v98; // [rsp+A0h] [rbp-148h]
  UNICODE_STRING v99; // [rsp+A8h] [rbp-140h] BYREF
  __int64 v100; // [rsp+B8h] [rbp-130h] BYREF
  __int64 v101; // [rsp+C0h] [rbp-128h] BYREF
  CLFS_RECORD_INDEX v102; // [rsp+C8h] [rbp-120h]
  CLFS_LSN *v103; // [rsp+D0h] [rbp-118h]
  unsigned int v104; // [rsp+D8h] [rbp-110h]
  unsigned int v105; // [rsp+DCh] [rbp-10Ch]
  unsigned int v106; // [rsp+E0h] [rbp-108h]
  unsigned int v107; // [rsp+E4h] [rbp-104h]
  unsigned int v108; // [rsp+E8h] [rbp-100h]
  CLFS_LSN v109; // [rsp+F0h] [rbp-F8h]
  int v110; // [rsp+F8h] [rbp-F0h]
  __int16 *v111; // [rsp+100h] [rbp-E8h]
  __int64 v112; // [rsp+108h] [rbp-E0h]
  CLFS_LSN v113; // [rsp+110h] [rbp-D8h]
  __int64 v114; // [rsp+118h] [rbp-D0h]
  __int64 v115[12]; // [rsp+120h] [rbp-C8h] BYREF
  __int64 v116; // [rsp+180h] [rbp-68h] BYREF
  __int64 v117; // [rsp+188h] [rbp-60h] BYREF
  _QWORD v118[2]; // [rsp+190h] [rbp-58h] BYREF

  v93 = a2;
  v114 = a1;
  v103 = a5;
  v109 = a2[26];
  v113 = v109;
  v10 = 0LL;
  v97 = 0LL;
  v101 = 0LL;
  v100 = 0LL;
  memset(v115, 0, 0x58uLL);
  v85 = 0;
  *(_QWORD *)&v99.Length = 0LL;
  v99.Buffer = 0LL;
  FileObject = 0LL;
  v90 = 0;
  v87 = 0;
  v86 = 0;
  v11 = 0;
  v88 = 0;
  v91 = 0;
  v118[0] = 0LL;
  v118[1] = 0LL;
  plsn2.ullOffset = 0LL;
  v92 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
    TxfRaiseBoundsCheckFailure();
  v118[0] = *(_QWORD *)(a3 + 80);
  TxfOpenFileCheckId(a1, (__int64)a2, a3, (__int64)v118, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v116, &v101);
  v12 = TxfOpenFileCheckId(a1, (__int64)a2, a3, a3 + 88, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v117, &v100);
  v110 = v12;
  if ( v12 == -1072103368 )
    goto LABEL_277;
  if ( v101 )
  {
    v13 = *(const CLFS_LSN **)(*(_QWORD *)(v101 + 24) + 168LL);
    v98 = v13;
  }
  else
  {
    v13 = 0LL;
    v98 = 0LL;
  }
  if ( v100 )
    v10 = *(const CLFS_LSN **)(*(_QWORD *)(v100 + 24) + 168LL);
  v97 = v10;
  if ( v101 )
  {
    if ( !v100 && ClfsLsnLess(v13 + 29, a4) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20117, "Status", v12);
      if ( v12 == -1073741801
        || (v14 = (unsigned int)(v12 + 1073741697), (unsigned int)v14 <= 0x22)
        && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v16 = (unsigned int)(v12 + 1073741667), (unsigned int)v16 <= 0x23)
             && (v17 = 0x800000041LL, _bittest64(&v17, v16))
             || (unsigned int)(v12 + 1073741811) <= 0x15 && (v18 = 2097219, _bittest(&v18, v12 + 1073741811))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_30;
      v19 = 3231382LL;
LABEL_29:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, v19);
LABEL_30:
      v20 = v93;
      goto LABEL_278;
    }
    if ( v101 )
      goto LABEL_52;
  }
  if ( v100 && ClfsLsnLess(v10 + 29, a4) )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20131, "Status", v12);
    if ( v12 == -1073741801
      || (v21 = (unsigned int)(v12 + 1073741697), (unsigned int)v21 <= 0x22)
      && (v22 = 0x408000001LL, _bittest64(&v22, v21)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v12 == -1072037845
           || v12 == -1073741202
           || v12 == -1073741435
           || v12 == -1073741496
           || (v23 = (unsigned int)(v12 + 1073741667), (unsigned int)v23 <= 0x23)
           && (v24 = 0x800000041LL, _bittest64(&v24, v23))
           || (unsigned int)(v12 + 1073741811) <= 0x15 && (v25 = 2097219, _bittest(&v25, v12 + 1073741811))
           || v12 == -2147483626
           || v12 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_30;
    v19 = 3231396LL;
    goto LABEL_29;
  }
  if ( v101 )
  {
LABEL_52:
    if ( v100 )
    {
      v99.MaximumLength = 2 * *(_WORD *)(a3 + 104);
      v99.Length = v99.MaximumLength;
      if ( v99.MaximumLength )
        v26 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
      else
        v26 = 0LL;
      v99.Buffer = v26;
      v27 = v109;
      NtfsAcquireSharedVcb(a1, *(_QWORD *)(v109.ullOffset + 16), 0);
      v90 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v27.ullOffset + 16) + 4LL) & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3231445LL);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3231445LL);
      }
      if ( *(_DWORD *)(a3 + 108) == 128 )
      {
        if ( !v10[14].ullOffset )
        {
          NtfsAcquireExclusiveFcb(a1, (__int64)v10, 0LL, 0);
          NtfsAddPagingIoToFcb(a1, (__int64)v10, 0);
          NtfsReleaseFcbEx(a1, (__int64)v10, 0);
        }
        NtfsAcquirePagingResourceExclusive(a1, (__int64)v10, 1u);
        for ( i = 0; ; ++i )
        {
          v104 = i;
          if ( i >= 2 )
            break;
          v29 = *(const CLFS_LSN **)(a1 + 8LL * i + 40);
          if ( !v29 || v29 == v10 )
          {
            *(_QWORD *)(a1 + 8LL * i + 40) = v10;
            break;
          }
        }
      }
      NtfsAcquireExclusiveFcb(a1, (__int64)v10, 0LL, 0);
      v30 = v93;
      if ( (v93[2].offset.idxRecord & 0x1000) != 0 )
      {
        v91 = 1;
        TxfRebuildMoveAttrIsolationDuringRecovery(
          a1,
          (__int64)v93,
          *(_QWORD *)(v101 + 24),
          *(_QWORD *)(v100 + 24),
          (__int64)&v99,
          &v86,
          &v87);
        v20 = v30;
        goto LABEL_278;
      }
      if ( a6 )
      {
        if ( !TxfAlreadyWroteClr(a1, v93, 15, 1) )
        {
          memset(v115, 0, 0x58uLL);
          v85 = 1;
          if ( *(_DWORD *)(a3 + 108) == 128 )
          {
            if ( !v13[14].ullOffset )
            {
              NtfsAcquireExclusiveFcb(a1, (__int64)v13, 0LL, 0);
              NtfsAddPagingIoToFcb(a1, (__int64)v13, 0);
              NtfsReleaseFcbEx(a1, (__int64)v13, 0);
            }
            NtfsAcquirePagingResourceExclusive(0LL, (__int64)v13, 1u);
            for ( j = 0; ; ++j )
            {
              v105 = j;
              if ( j >= 2 )
                break;
              v34 = *(const CLFS_LSN **)(a1 + 8LL * j + 40);
              if ( !v34 || v34 == v13 )
              {
                *(_QWORD *)(a1 + 8LL * j + 40) = v13;
                break;
              }
            }
            v86 = 1;
          }
          NtfsAcquireExclusiveFcb(a1, (__int64)v13, 0LL, 0);
          v87 = 1;
          v89 = NtfsLookupInFileRecord(
                  a1,
                  (__int64)v13,
                  &v13[1],
                  *(_DWORD *)(a3 + 108),
                  &v99,
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v115);
          if ( !v89 )
          {
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "txftrans.c",
              20349,
              "Status",
              -1073741566);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3231619LL);
            ExRaiseStatus(-1073741566);
          }
          TxfWriteMoveAttrLogRecord(a1, (__int64)v30, 0LL, 0LL, 0LL, a3);
        }
        v32 = v30[37];
        goto LABEL_96;
      }
      v31 = v103;
      if ( v103 )
      {
        if ( TxfShouldProcessRedoCancelBasedOnLsn(a1, (__int64)v93, v13 + 29, a4, v103) )
        {
          v32 = *v31;
LABEL_75:
          v30 = v93;
LABEL_96:
          plsn2 = v32;
          v11 = 1;
          v88 = 1;
LABEL_97:
          if ( !v11 )
          {
LABEL_277:
            v20 = v93;
            goto LABEL_278;
          }
          if ( !v87 )
          {
            if ( *(_DWORD *)(a3 + 108) == 128 )
            {
              if ( !v13[14].ullOffset )
              {
                NtfsAcquireExclusiveFcb(a1, (__int64)v13, 0LL, 0);
                NtfsAddPagingIoToFcb(a1, (__int64)v13, 0);
                NtfsReleaseFcbEx(a1, (__int64)v13, 0);
              }
              NtfsAcquirePagingResourceExclusive(0LL, (__int64)v13, 1u);
              for ( k = 0; ; ++k )
              {
                v106 = k;
                if ( k >= 2 )
                  break;
                v36 = *(const CLFS_LSN **)(a1 + 8LL * k + 40);
                if ( !v36 || v36 == v13 )
                {
                  *(_QWORD *)(a1 + 8LL * k + 40) = v13;
                  break;
                }
              }
              v86 = 1;
            }
            NtfsAcquireExclusiveFcb(a1, (__int64)v13, 0LL, 0);
            v87 = 1;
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
                20981,
                "Status",
                *(_DWORD *)(a3 + 108));
              v37 = *(_DWORD *)(a3 + 108);
              if ( v37 == -1073741801
                || (v38 = (unsigned int)(v37 + 1073741697), (unsigned int)v38 <= 0x22)
                && (v39 = 0x408000001LL, _bittest64(&v39, v38)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( v37 == -1072037845
                     || v37 == -1073741202
                     || v37 == -1073741435
                     || v37 == -1073741496
                     || (v40 = (unsigned int)(v37 + 1073741667), (unsigned int)v40 <= 0x23)
                     && (v41 = 0x800000041LL, _bittest64(&v41, v40))
                     || (unsigned int)(v37 + 1073741811) <= 0x15 && (v42 = 2097219, _bittest(&v42, v37 + 1073741811))
                     || v37 == -2147483626
                     || v37 == -1072037841 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3222863920LL, 3232246LL);
              ExRaiseStatus(-1072103376);
            }
            if ( v85 )
            {
              NtfsCleanupAttributeContext(a1, v115);
              v85 = 0;
            }
            TxfRedoUndoMoveReparsePoint(a1, (__int64)v30, (__int64)v13, (__int64)v10, plsn2.ullOffset);
            goto LABEL_277;
          }
          v43 = 128;
          if ( v85 )
          {
            NtfsCleanupAttributeContext(a1, v115);
            v43 = *(_DWORD *)(a3 + 108);
          }
          memset(v115, 0, 0x58uLL);
          v85 = 1;
          v44 = NtfsLookupInFileRecord(a1, (__int64)v13, &v13[1], v43, &v99, 0LL, 0, 0LL, 0, (__int64)v115);
          v89 = v44;
          if ( v44 && !v99.Length )
          {
            if ( *(_BYTE *)(v115[0] + 8) )
            {
              v44 &= -(*(_QWORD *)(v115[0] + 40) != 0LL);
              v89 = v44;
            }
            else if ( !*(_DWORD *)(v115[0] + 16) )
            {
              v44 = 0;
              v89 = 0;
            }
          }
          if ( !v44 )
            goto LABEL_277;
          NtfsReleaseFcbEx(a1, (__int64)v13, 0);
          v87 = 0;
          if ( v86 )
          {
            if ( a1 )
            {
              for ( m = 0; ; ++m )
              {
                v107 = m;
                if ( m >= 2 )
                  break;
                if ( *(const CLFS_LSN **)(a1 + 8LL * m + 40) == v13 )
                  *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
              }
            }
            NtfsReleasePagingResourcePriv(0LL, (__int64)v13);
            v86 = 0;
          }
          NtfsFlushFcb(a1, (__int64)v10, 0);
          if ( v13[14].ullOffset )
          {
            NtfsAcquirePagingResourceExclusive(0LL, (__int64)v13, 1u);
            for ( n = 0; ; ++n )
            {
              v108 = n;
              if ( n >= 2 )
                break;
              v47 = *(const CLFS_LSN **)(a1 + 8LL * n + 40);
              if ( !v47 || v47 == v13 )
              {
                *(_QWORD *)(a1 + 8LL * n + 40) = v13;
                break;
              }
            }
            v86 = 1;
          }
          NtfsAcquireExclusiveFcb(a1, (__int64)v13, 0LL, 0);
          v87 = 1;
          Scb = NtfsCreateScb(a1, (__int64)v10, *(_DWORD *)(a3 + 108), (const void **)&v99, 1, 0LL, 0LL);
          v94 = Scb;
          if ( Scb )
          {
            v49 = *((_QWORD *)Scb + 64);
            if ( v49 )
              *(_DWORD *)(v49 + 24) = *(_DWORD *)(v49 + 24);
          }
          v50 = NtfsCreateScb(a1, (__int64)v13, *(_DWORD *)(a3 + 108), (const void **)&v99, 0, 0LL, 0LL);
          v103 = (CLFS_LSN *)v50;
          NtfsCleanupAttributeContext(a1, v115);
          memset(v115, 0, 0x58uLL);
          v85 = 1;
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *((_QWORD *)v50 + 21),
                  (_DWORD *)(*((_QWORD *)v50 + 21) + 8LL),
                  *((_DWORD *)v50 + 60),
                  (PCUNICODE_STRING)(v50 + 124),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v115)
            && (*((_DWORD *)v50 + 124) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2u,
              3231855,
              0LL,
              (int *)(*((_QWORD *)v50 + 21) + 8LL),
              *((_QWORD *)v50 + 21),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90031506FLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3231855LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)v50 + 21) + 8, *((_QWORD *)v50 + 21), 3231855LL);
          }
          TxfPrepareToMoveAttribute(a1, (__int64)v13, (__int64)v10, v115, 0);
          TxfMoveAttrInternal(a1, (__int64)v13, (__int64)v103, (__int64)v10, v115, 0, &FileObject);
          NtfsConditionallyFixupQuota(a1, (__int64)v10);
          NtfsConditionallyFixupQuota(a1, (__int64)v13);
          if ( !v94 )
            v94 = NtfsCreateScb(a1, (__int64)v10, *(_DWORD *)(a3 + 108), (const void **)&v99, 1, 0LL, 0LL);
          v51 = (CLFS_LSN *)&v10[22];
          idxRecord = v10[22].offset.idxRecord;
          v102 = idxRecord;
          v92 = 1;
          if ( v99.Length )
          {
LABEL_176:
            if ( v94[222] >= 0 )
            {
              if ( (v51->offset.idxRecord & 0x200) == 0
                || (NtfsCleanupAttributeContext(a1, v115), v85 = 0, NtfsIsSparseStreamRemaining(a1, (int)v10)) )
              {
LABEL_189:
                if ( v51->offset.idxRecord != v102 )
                  NtfsUpdateStandardInformation(a1, (__int64)v10, 0LL);
                if ( ClfsLsnLess(v10 + 29, &plsn2) )
                {
                  v55 = ClfsLsnLess(v10 + 29, &plsn2);
                  TxfUpdateTxfDataAttributeMembers(
                    a1,
                    (__int64)v10,
                    0LL,
                    0LL,
                    0,
                    0,
                    (v10->offset.cidContainer & 0x100000) == 0,
                    (__int64 *)&plsn2,
                    (__int64 *)((unsigned __int64)&plsn2 & -(__int64)(v55 != 0)),
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  v56 = ClfsLsnLess(v13 + 29, &plsn2);
                  TxfUpdateTxfDataAttributeMembers(
                    a1,
                    (__int64)v13,
                    0LL,
                    0LL,
                    0,
                    0,
                    (v13->offset.cidContainer & 0x100000) == 0,
                    (__int64 *)&plsn2,
                    (__int64 *)((unsigned __int64)&plsn2 & -(__int64)(v56 != 0)),
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                NtfsCheckpointCurrentTransaction(a1);
                ullOffset = v10[40].ullOffset;
                if ( !ullOffset )
                  goto LABEL_256;
                v58 = TxfCreateTxfScb(v10[12].ullOffset, ullOffset, *(_DWORD *)(a3 + 108), &v99, 1, 1);
                v59 = v58;
                v112 = v58;
                if ( !v58 )
                {
                  v59 = *((_QWORD *)v94 + 64);
                  v112 = v59;
LABEL_246:
                  if ( v59 )
                  {
                    for ( ii = *(_QWORD *)(v59 + 56); ii && (*(_DWORD *)(ii + 8) & 1) == 0; ii = *(_QWORD *)(ii + 32) )
                    {
                      if ( *(_QWORD *)(ii + 120) && *(CLFS_LSN **)(ii + 112) == v103 )
                      {
                        TxfDetachBackupAttributeFromTxfVscb((_QWORD *)ii);
                        for ( jj = *(_QWORD *)(ii + 40); jj; jj = *(_QWORD *)(jj + 40) )
                          _InterlockedOr((volatile signed __int32 *)(jj + 8), 0x800u);
                      }
                    }
                  }
LABEL_256:
                  v77 = v94;
                  if ( v94 )
                  {
                    v78 = *((_QWORD *)v94 + 64);
                    if ( v78 )
                    {
                      *(_QWORD *)(v78 + 96) = *((_QWORD *)v94 + 5);
                      *(_QWORD *)(*((_QWORD *)v77 + 64) + 104LL) = *((_QWORD *)v77 + 4);
                      *(_DWORD *)(*((_QWORD *)v77 + 64) + 24LL) = *(_DWORD *)(*((_QWORD *)v77 + 64) + 24LL);
                    }
                  }
                  goto LABEL_277;
                }
                v60 = NtfsCreateScb(a1, (__int64)v10, *(_DWORD *)(a3 + 108), (const void **)&v99, 1, v58, 0LL);
                v61 = v60;
                v111 = v60;
                if ( !v60 )
                {
LABEL_242:
                  TxfDereferenceTxfScb((_QWORD *)v59, 0);
                  if ( (*((_DWORD *)v94 + 46) & 0x1008022F) != 0 )
                    _InterlockedAnd((volatile signed __int32 *)v94 + 46, 0xEFF7FDD0);
                  v74 = (__int64)v94;
                  *((_DWORD *)v94 + 124) &= 0xFFFEFFBF;
                  NtfsUpdateScbFromAttribute(a1, v74, 0LL);
                  goto LABEL_246;
                }
                v62 = v94;
                if ( v60 == v94 )
                {
LABEL_241:
                  v94 = v61;
                  *((_DWORD *)v61 + 60) = 128;
                  *((_DWORD *)v61 + 124) &= ~0x200000u;
                  *(_DWORD *)(v59 + 24) &= 0xFFFFFFF9;
                  goto LABEL_242;
                }
                v63 = (signed __int64 *)(v94 + 224);
                *((_QWORD *)v94 + 56) = 0LL;
                *((_QWORD *)v62 + 3) = 0LL;
                v64 = *((_DWORD *)v62 + 46);
                if ( (v64 & 0x20000) == 0 || *((__int64 *)v62 + 4) >= 0 )
                  goto LABEL_224;
                v65 = 0LL;
                if ( *v63 <= 0 )
                  v65 = *v63;
                if ( v65 <= *((_QWORD *)v62 + 5) )
                  goto LABEL_224;
                if ( (v64 & 0x200) != 0 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232096LL);
                v66 = *((_DWORD *)v62 + 46);
                if ( (v66 & 0x20000) != 0 )
                {
                  v67 = *v63;
                  if ( *v63 < v65 )
                  {
                    v68 = (*((_DWORD *)v62 + 46) & 0x200) == 0;
                    goto LABEL_219;
                  }
                  if ( *((_QWORD *)v62 + 5) > v65 )
                  {
                    if ( *(_QWORD *)(*((_QWORD *)v94 + 34) + 16LL) && v65 != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v69 = (v65 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v69 < v67 )
                      {
                        if ( (v66 & 0x200) != 0 && v67 != v69 && NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232096LL);
                        *v63 = v69;
                      }
                      goto LABEL_223;
                    }
                    if ( (v66 & 0x200) == 0 )
                      goto LABEL_222;
                    v68 = v67 == v65;
LABEL_219:
                    if ( !v68 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232096LL);
LABEL_222:
                    *v63 = v65;
                  }
                }
LABEL_223:
                *((_QWORD *)v62 + 5) = v65;
                v61 = v111;
LABEL_224:
                *((_QWORD *)v94 + 4) = 0LL;
                if ( (*((_DWORD *)v62 + 46) & 0x200) != 0 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232097LL);
                v70 = *((_DWORD *)v62 + 46);
                if ( (v70 & 0x20000) == 0 )
                  goto LABEL_240;
                v71 = *v63;
                if ( *v63 < 0 )
                  goto LABEL_229;
                if ( *((__int64 *)v94 + 5) > 0 )
                {
                  if ( !*(_QWORD *)(*((_QWORD *)v94 + 34) + 16LL) )
                  {
                    if ( (v70 & 0x200) == 0 )
                    {
LABEL_239:
                      *v63 = 0LL;
                      goto LABEL_240;
                    }
                    v72 = v71 == 0;
LABEL_236:
                    if ( !v72 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232097LL);
                    goto LABEL_239;
                  }
                  if ( v71 > 0 )
                  {
LABEL_229:
                    v72 = (*((_DWORD *)v62 + 46) & 0x200) == 0;
                    goto LABEL_236;
                  }
                }
LABEL_240:
                v73 = v94;
                *((_QWORD *)v94 + 5) = 0LL;
                *((_DWORD *)v73 + 60) = 0;
                *((_DWORD *)v73 + 124) |= 0x40u;
                goto LABEL_241;
              }
              v51->offset.idxRecord &= ~0x200u;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967287LL, 3231970LL);
              v97[23].offset.idxRecord |= 4u;
              if ( !NtfsStatusDebugFlags )
              {
LABEL_188:
                v10 = v97;
                v13 = v98;
                goto LABEL_189;
              }
              v54 = 3231970LL;
            }
            else
            {
              v51->offset.idxRecord |= 0x200u;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967286LL, 3231954LL);
              v97[23].offset.idxRecord |= 4u;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_188;
              v54 = 3231954LL;
            }
            NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, v54);
            goto LABEL_188;
          }
          if ( *((_BYTE *)v94 + 444) )
          {
            v51->offset.idxRecord = idxRecord | 0x800;
            v10[23].offset.idxRecord |= 4u;
            if ( NtfsStatusDebugFlags )
            {
              v53 = 3231930LL;
LABEL_174:
              NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, v53);
            }
          }
          else
          {
            v51->offset.idxRecord = idxRecord & 0xFFFFF7FF;
            v10[23].offset.idxRecord |= 4u;
            if ( NtfsStatusDebugFlags )
            {
              v53 = 3231938LL;
              goto LABEL_174;
            }
          }
          v13 = v98;
          v10 = v97;
          goto LABEL_176;
        }
      }
      else if ( ClfsLsnLess(v13 + 29, a4) )
      {
        v32 = *a4;
        goto LABEL_75;
      }
      v30 = v93;
      goto LABEL_97;
    }
  }
  v20 = v93;
  if ( (v93[2].offset.idxRecord & 0x10) != 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20148, "Status", v12);
    if ( v12 == -1073741801
      || (v79 = (unsigned int)(v12 + 1073741697), (unsigned int)v79 <= 0x22)
      && (v80 = 0x408000001LL, _bittest64(&v80, v79)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v12 == -1072037845
           || v12 == -1073741202
           || v12 == -1073741435
           || v12 == -1073741496
           || (v81 = (unsigned int)(v12 + 1073741667), (unsigned int)v81 <= 0x23)
           && (v82 = 0x800000041LL, _bittest64(&v82, v81))
           || (unsigned int)(v12 + 1073741811) <= 0x15 && (v83 = 2097219, _bittest(&v83, v12 + 1073741811))
           || v12 == -2147483626
           || v12 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3231413LL);
  }
LABEL_278:
  if ( v90 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v109.ullOffset + 16) + 2160LL));
  if ( v85 )
    NtfsCleanupAttributeContext(a1, v115);
  v84 = FileObject;
  if ( FileObject )
  {
    if ( *((_QWORD *)FileObject + 6) )
    {
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
      v84 = FileObject;
    }
    if ( (*(_DWORD *)(*((_QWORD *)v84 + 3) + 184LL) & 0x4000) == 0 )
    {
      *((_WORD *)v84 + 45) = 0;
      *((_WORD *)FileObject + 44) = 0;
      *((_QWORD *)FileObject + 12) = 0LL;
      v84 = FileObject;
    }
    ObfDereferenceObject(v84);
  }
  if ( (v20[2].offset.idxRecord & 0x1000) != 0 && !v91 )
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21045, "Status", -1073741823);
}
