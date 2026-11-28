/*
 * XREFs of TxfUndoMoveAttr @ 0x1C0251FB4
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C0242D8C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C024CD04 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C024D7F4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C001B7B0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsConditionallyFixupQuota @ 0x1C004032C (NtfsConditionallyFixupQuota.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C00509E8 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfAlreadyWroteClr @ 0x1C0057DB0 (TxfAlreadyWroteClr.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C9590 (NtfsUpdateStandardInformation.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00D7E2C (NtfsIsSparseStreamRemaining.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfCreateTxfScb @ 0x1C0111C48 (TxfCreateTxfScb.c)
 *     TxfDereferenceTxfScb @ 0x1C011691C (TxfDereferenceTxfScb.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddPagingIoToFcb @ 0x1C014C808 (NtfsAddPagingIoToFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFlushFcb @ 0x1C01EB170 (NtfsFlushFcb.c)
 *     TxfMoveAttrInternal @ 0x1C022F6F0 (TxfMoveAttrInternal.c)
 *     TxfPrepareToMoveAttribute @ 0x1C0230970 (TxfPrepareToMoveAttribute.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C02311F8 (TxfRaiseBoundsCheckFailure.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C0233458 (TxfWriteMoveAttrLogRecord.c)
 *     TxfOpenFileCheckId @ 0x1C02369B4 (TxfOpenFileCheckId.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C02436A8 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C024A278 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C024CCB8 (TxfShouldProcessRedoCancelBasedOnLsn.c)
 */

void __fastcall TxfUndoMoveAttr(_DWORD *a1, __int64 a2, __int64 a3, const CLFS_LSN *a4, CLFS_LSN *a5, int a6)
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
  __int64 v20; // r13
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  unsigned __int64 v23; // rax
  __int64 v24; // rdx
  int v25; // eax
  WCHAR *v26; // rax
  __int64 v27; // rdi
  unsigned int i; // eax
  const CLFS_LSN *v29; // rcx
  __int64 v30; // rdi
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
  _BYTE v86[15]; // [rsp+71h] [rbp-177h] BYREF
  __int16 *v87; // [rsp+80h] [rbp-168h]
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-160h] BYREF
  CLFS_LSN plsn2; // [rsp+90h] [rbp-158h] BYREF
  const CLFS_LSN *v90; // [rsp+98h] [rbp-150h]
  const CLFS_LSN *v91; // [rsp+A0h] [rbp-148h]
  UNICODE_STRING v92; // [rsp+A8h] [rbp-140h] BYREF
  __int64 v93; // [rsp+B8h] [rbp-130h] BYREF
  __int64 v94; // [rsp+C0h] [rbp-128h] BYREF
  CLFS_RECORD_INDEX v95; // [rsp+C8h] [rbp-120h]
  CLFS_LSN *v96; // [rsp+D0h] [rbp-118h]
  unsigned int v97; // [rsp+D8h] [rbp-110h]
  unsigned int v98; // [rsp+DCh] [rbp-10Ch]
  unsigned int v99; // [rsp+E0h] [rbp-108h]
  unsigned int v100; // [rsp+E4h] [rbp-104h]
  unsigned int v101; // [rsp+E8h] [rbp-100h]
  __int64 v102; // [rsp+F0h] [rbp-F8h]
  int v103; // [rsp+F8h] [rbp-F0h]
  __int16 *v104; // [rsp+100h] [rbp-E8h]
  __int64 v105; // [rsp+108h] [rbp-E0h]
  __int64 v106; // [rsp+110h] [rbp-D8h]
  _DWORD *v107; // [rsp+118h] [rbp-D0h]
  __int64 v108[12]; // [rsp+120h] [rbp-C8h] BYREF
  __int64 v109; // [rsp+180h] [rbp-68h] BYREF
  __int64 v110; // [rsp+188h] [rbp-60h] BYREF
  __int64 v111[2]; // [rsp+190h] [rbp-58h] BYREF

  *(_QWORD *)&v86[7] = a2;
  v107 = a1;
  v96 = a5;
  v102 = *(_QWORD *)(a2 + 208);
  v106 = v102;
  v10 = 0LL;
  v90 = 0LL;
  v94 = 0LL;
  v93 = 0LL;
  memset(v108, 0, 0x58uLL);
  v85 = 0;
  *(_QWORD *)&v92.Length = 0LL;
  v92.Buffer = 0LL;
  FileObject = 0LL;
  *(_WORD *)&v86[4] = 0;
  *(_WORD *)v86 = 0;
  v11 = 0;
  v86[2] = 0;
  v111[0] = 0LL;
  v111[1] = 0LL;
  plsn2.ullOffset = 0LL;
  v86[6] = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
    TxfRaiseBoundsCheckFailure();
  v111[0] = *(_QWORD *)(a3 + 80);
  TxfOpenFileCheckId((__int64)a1, a2, a3, v111, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v109, &v94);
  v12 = TxfOpenFileCheckId((__int64)a1, a2, a3, (__int64 *)(a3 + 88), 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v110, &v93);
  v103 = v12;
  if ( v12 == -1072103368 )
    goto LABEL_277;
  if ( v94 )
  {
    v13 = *(const CLFS_LSN **)(*(_QWORD *)(v94 + 24) + 168LL);
    v91 = v13;
  }
  else
  {
    v13 = 0LL;
    v91 = 0LL;
  }
  if ( v93 )
    v10 = *(const CLFS_LSN **)(*(_QWORD *)(v93 + 24) + 168LL);
  v90 = v10;
  if ( v94 )
  {
    if ( !v93 && ClfsLsnLess(v13 + 29, a4) )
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
      v20 = *(_QWORD *)&v86[7];
      goto LABEL_278;
    }
    if ( v94 )
      goto LABEL_52;
  }
  if ( v93 && ClfsLsnLess(v10 + 29, a4) )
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
  if ( v94 )
  {
LABEL_52:
    if ( v93 )
    {
      v92.MaximumLength = 2 * *(_WORD *)(a3 + 104);
      v92.Length = v92.MaximumLength;
      if ( v92.MaximumLength )
        v26 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
      else
        v26 = 0LL;
      v92.Buffer = v26;
      v27 = v102;
      NtfsAcquireSharedVcb((__int64)a1, *(_QWORD *)(v102 + 16), 0);
      v86[4] = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v27 + 16) + 4LL) & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226094LL, 3231445LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 3231445LL);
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
          v97 = i;
          if ( i >= 2 )
            break;
          v29 = *(const CLFS_LSN **)&a1[2 * i + 10];
          if ( !v29 || v29 == v10 )
          {
            *(_QWORD *)&a1[2 * i + 10] = v10;
            break;
          }
        }
      }
      NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v10, 0LL, 0);
      v30 = *(_QWORD *)&v86[7];
      if ( (*(_DWORD *)(*(_QWORD *)&v86[7] + 16LL) & 0x1000) != 0 )
      {
        v86[5] = 1;
        TxfRebuildMoveAttrIsolationDuringRecovery(
          (__int64)a1,
          *(__int64 *)&v86[7],
          *(_QWORD *)(v94 + 24),
          *(_QWORD *)(v93 + 24),
          (__int64)&v92,
          v86,
          &v86[1]);
        v20 = v30;
        goto LABEL_278;
      }
      if ( a6 )
      {
        if ( !TxfAlreadyWroteClr((__int64)a1, *(const CLFS_LSN **)&v86[7], 15, 1) )
        {
          memset(v108, 0, 0x58uLL);
          v85 = 1;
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
              v98 = j;
              if ( j >= 2 )
                break;
              v34 = *(const CLFS_LSN **)&a1[2 * j + 10];
              if ( !v34 || v34 == v13 )
              {
                *(_QWORD *)&a1[2 * j + 10] = v13;
                break;
              }
            }
            v86[0] = 1;
          }
          NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v13, 0LL, 0);
          v86[1] = 1;
          v86[3] = NtfsLookupInFileRecord(
                     (__int64)a1,
                     (__int64)v13,
                     &v13[1],
                     *(_DWORD *)(a3 + 108),
                     &v92,
                     0LL,
                     0,
                     0LL,
                     0,
                     (__int64)v108);
          if ( !v86[3] )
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
              NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3231619LL);
            ExRaiseStatus(-1073741566);
          }
          TxfWriteMoveAttrLogRecord((__int64)a1, v30, 0LL, 0LL, 0LL, a3);
        }
        v32 = *(CLFS_LSN *)(v30 + 296);
        goto LABEL_96;
      }
      v31 = v96;
      if ( v96 )
      {
        if ( TxfShouldProcessRedoCancelBasedOnLsn((__int64)a1, *(__int64 *)&v86[7], v13 + 29, a4, v96) )
        {
          v32 = *v31;
LABEL_75:
          v30 = *(_QWORD *)&v86[7];
LABEL_96:
          plsn2 = v32;
          v11 = 1;
          v86[2] = 1;
LABEL_97:
          if ( !v11 )
          {
LABEL_277:
            v20 = *(_QWORD *)&v86[7];
            goto LABEL_278;
          }
          if ( !v86[1] )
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
                v99 = k;
                if ( k >= 2 )
                  break;
                v36 = *(const CLFS_LSN **)&a1[2 * k + 10];
                if ( !v36 || v36 == v13 )
                {
                  *(_QWORD *)&a1[2 * k + 10] = v13;
                  break;
                }
              }
              v86[0] = 1;
            }
            NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v13, 0LL, 0);
            v86[1] = 1;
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
                NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863920LL, 3232246LL);
              ExRaiseStatus(-1072103376);
            }
            if ( v85 )
            {
              NtfsCleanupAttributeContext((__int64)a1, v108);
              v85 = 0;
            }
            TxfRedoUndoMoveReparsePoint(a1, v30, (__int64)v13, (__int64)v10, plsn2.ullOffset);
            goto LABEL_277;
          }
          v43 = 128;
          if ( v85 )
          {
            NtfsCleanupAttributeContext((__int64)a1, v108);
            v43 = *(_DWORD *)(a3 + 108);
          }
          memset(v108, 0, 0x58uLL);
          v85 = 1;
          v44 = NtfsLookupInFileRecord((__int64)a1, (__int64)v13, &v13[1], v43, &v92, 0LL, 0, 0LL, 0, (__int64)v108);
          v86[3] = v44;
          if ( v44 && !v92.Length )
          {
            if ( *(_BYTE *)(v108[0] + 8) )
            {
              v44 &= -(*(_QWORD *)(v108[0] + 40) != 0LL);
              v86[3] = v44;
            }
            else if ( !*(_DWORD *)(v108[0] + 16) )
            {
              v44 = 0;
              v86[3] = 0;
            }
          }
          if ( !v44 )
            goto LABEL_277;
          NtfsReleaseFcbEx((__int64)a1, (__int64)v13, 0);
          v86[1] = 0;
          if ( v86[0] )
          {
            if ( a1 )
            {
              for ( m = 0; ; ++m )
              {
                v100 = m;
                if ( m >= 2 )
                  break;
                if ( *(const CLFS_LSN **)&a1[2 * m + 10] == v13 )
                  *(_QWORD *)&a1[2 * m + 10] = 0LL;
              }
            }
            NtfsReleasePagingResourcePriv(0LL, (__int64)v13);
            v86[0] = 0;
          }
          NtfsFlushFcb((__int64)a1, (__int64)v10, 0);
          if ( v13[14].ullOffset )
          {
            NtfsAcquirePagingResourceExclusive(0LL, (__int64)v13, 1u);
            for ( n = 0; ; ++n )
            {
              v101 = n;
              if ( n >= 2 )
                break;
              v47 = *(const CLFS_LSN **)&a1[2 * n + 10];
              if ( !v47 || v47 == v13 )
              {
                *(_QWORD *)&a1[2 * n + 10] = v13;
                break;
              }
            }
            v86[0] = 1;
          }
          NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v13, 0LL, 0);
          v86[1] = 1;
          Scb = NtfsCreateScb((__int64)a1, (__int64)v10, *(_DWORD *)(a3 + 108), (const void **)&v92, 1, 0LL, 0LL);
          v87 = Scb;
          if ( Scb )
          {
            v49 = *((_QWORD *)Scb + 64);
            if ( v49 )
              *(_DWORD *)(v49 + 24) = *(_DWORD *)(v49 + 24);
          }
          v50 = NtfsCreateScb((__int64)a1, (__int64)v13, *(_DWORD *)(a3 + 108), (const void **)&v92, 0, 0LL, 0LL);
          v96 = (CLFS_LSN *)v50;
          NtfsCleanupAttributeContext((__int64)a1, v108);
          memset(v108, 0, 0x58uLL);
          v85 = 1;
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
                  (__int64)v108)
            && (*((_DWORD *)v50 + 124) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              (__int64)a1,
              2u,
              3231855,
              0LL,
              (int *)(*((_QWORD *)v50 + 21) + 8LL),
              *((_QWORD *)v50 + 21),
              0);
            NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90031506FLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3231855LL);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *((_QWORD *)v50 + 21) + 8,
              *((_QWORD *)v50 + 21),
              3231855LL);
          }
          TxfPrepareToMoveAttribute((__int64)a1, (__int64)v13, (__int64)v10, v108, 0);
          TxfMoveAttrInternal((__int64)a1, (__int64)v13, (__int64)v96, (__int64)v10, v108, 0, &FileObject);
          NtfsConditionallyFixupQuota((int)a1, (__int64)v10);
          NtfsConditionallyFixupQuota((int)a1, (__int64)v13);
          if ( !v87 )
            v87 = NtfsCreateScb((__int64)a1, (__int64)v10, *(_DWORD *)(a3 + 108), (const void **)&v92, 1, 0LL, 0LL);
          v51 = (CLFS_LSN *)&v10[22];
          idxRecord = v10[22].offset.idxRecord;
          v95 = idxRecord;
          v86[6] = 1;
          if ( v92.Length )
          {
LABEL_176:
            if ( v87[222] >= 0 )
            {
              if ( (v51->offset.idxRecord & 0x200) == 0
                || (NtfsCleanupAttributeContext((__int64)a1, v108),
                    v85 = 0,
                    NtfsIsSparseStreamRemaining((int)a1, (int)v10)) )
              {
LABEL_189:
                if ( v51->offset.idxRecord != v95 )
                  NtfsUpdateStandardInformation((__int64)a1, (__int64)v10, 0LL);
                if ( ClfsLsnLess(v10 + 29, &plsn2) )
                {
                  v55 = ClfsLsnLess(v10 + 29, &plsn2);
                  TxfUpdateTxfDataAttributeMembers(
                    (__int64)a1,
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
                    (__int64)a1,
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
                NtfsCheckpointCurrentTransaction((__int64)a1);
                ullOffset = v10[40].ullOffset;
                if ( !ullOffset )
                  goto LABEL_256;
                v58 = TxfCreateTxfScb(v10[12].ullOffset, ullOffset, *(_DWORD *)(a3 + 108), &v92, 1, 1);
                v59 = v58;
                v105 = v58;
                if ( !v58 )
                {
                  v59 = *((_QWORD *)v87 + 64);
                  v105 = v59;
LABEL_246:
                  if ( v59 )
                  {
                    for ( ii = *(_QWORD *)(v59 + 56); ii && (*(_DWORD *)(ii + 8) & 1) == 0; ii = *(_QWORD *)(ii + 32) )
                    {
                      if ( *(_QWORD *)(ii + 120) && *(CLFS_LSN **)(ii + 112) == v96 )
                      {
                        TxfDetachBackupAttributeFromTxfVscb((_QWORD *)ii);
                        for ( jj = *(_QWORD *)(ii + 40); jj; jj = *(_QWORD *)(jj + 40) )
                          _InterlockedOr((volatile signed __int32 *)(jj + 8), 0x800u);
                      }
                    }
                  }
LABEL_256:
                  v77 = v87;
                  if ( v87 )
                  {
                    v78 = *((_QWORD *)v87 + 64);
                    if ( v78 )
                    {
                      *(_QWORD *)(v78 + 96) = *((_QWORD *)v87 + 5);
                      *(_QWORD *)(*((_QWORD *)v77 + 64) + 104LL) = *((_QWORD *)v77 + 4);
                      *(_DWORD *)(*((_QWORD *)v77 + 64) + 24LL) = *(_DWORD *)(*((_QWORD *)v77 + 64) + 24LL);
                    }
                  }
                  goto LABEL_277;
                }
                v60 = NtfsCreateScb((__int64)a1, (__int64)v10, *(_DWORD *)(a3 + 108), (const void **)&v92, 1, v58, 0LL);
                v61 = v60;
                v104 = v60;
                if ( !v60 )
                {
LABEL_242:
                  TxfDereferenceTxfScb((_QWORD *)v59, 0);
                  if ( (*((_DWORD *)v87 + 46) & 0x1008022F) != 0 )
                    _InterlockedAnd((volatile signed __int32 *)v87 + 46, 0xEFF7FDD0);
                  v74 = (__int64)v87;
                  *((_DWORD *)v87 + 124) &= 0xFFFEFFBF;
                  NtfsUpdateScbFromAttribute((__int64)a1, v74, 0LL);
                  goto LABEL_246;
                }
                v62 = v87;
                if ( v60 == v87 )
                {
LABEL_241:
                  v87 = v61;
                  *((_DWORD *)v61 + 60) = 128;
                  *((_DWORD *)v61 + 124) &= ~0x200000u;
                  *(_DWORD *)(v59 + 24) &= 0xFFFFFFF9;
                  goto LABEL_242;
                }
                v63 = (signed __int64 *)(v87 + 224);
                *((_QWORD *)v87 + 56) = 0LL;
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
                    if ( *(_QWORD *)(*((_QWORD *)v87 + 34) + 16LL) && v65 != 0x7FFFFFFFFFFFFFFFLL )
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
                v61 = v104;
LABEL_224:
                *((_QWORD *)v87 + 4) = 0LL;
                if ( (*((_DWORD *)v62 + 46) & 0x200) != 0 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232097LL);
                v70 = *((_DWORD *)v62 + 46);
                if ( (v70 & 0x20000) == 0 )
                  goto LABEL_240;
                v71 = *v63;
                if ( *v63 < 0 )
                  goto LABEL_229;
                if ( *((__int64 *)v87 + 5) > 0 )
                {
                  if ( !*(_QWORD *)(*((_QWORD *)v87 + 34) + 16LL) )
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
                v73 = v87;
                *((_QWORD *)v87 + 5) = 0LL;
                *((_DWORD *)v73 + 60) = 0;
                *((_DWORD *)v73 + 124) |= 0x40u;
                goto LABEL_241;
              }
              v51->offset.idxRecord &= ~0x200u;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967287LL, 3231970LL);
              v90[23].offset.idxRecord |= 4u;
              if ( !NtfsStatusDebugFlags )
              {
LABEL_188:
                v10 = v90;
                v13 = v91;
                goto LABEL_189;
              }
              v54 = 3231970LL;
            }
            else
            {
              v51->offset.idxRecord |= 0x200u;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967286LL, 3231954LL);
              v90[23].offset.idxRecord |= 4u;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_188;
              v54 = 3231954LL;
            }
            NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, v54);
            goto LABEL_188;
          }
          if ( *((_BYTE *)v87 + 444) )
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
          v13 = v91;
          v10 = v90;
          goto LABEL_176;
        }
      }
      else if ( ClfsLsnLess(v13 + 29, a4) )
      {
        v32 = *a4;
        goto LABEL_75;
      }
      v30 = *(_QWORD *)&v86[7];
      goto LABEL_97;
    }
  }
  v20 = *(_QWORD *)&v86[7];
  if ( (*(_DWORD *)(*(_QWORD *)&v86[7] + 16LL) & 0x10) != 0 )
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
  if ( v86[4] )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v102 + 16) + 2160LL));
  if ( v85 )
    NtfsCleanupAttributeContext((__int64)a1, v108);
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
  if ( (*(_DWORD *)(v20 + 16) & 0x1000) != 0 && !v86[5] )
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21045, "Status", -1073741823);
}
