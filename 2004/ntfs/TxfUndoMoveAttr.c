/*
 * XREFs of TxfUndoMoveAttr @ 0x1C027C97C
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C026D470 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C02773E0 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0277EF4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0019128 (NtfsAcquirePagingResourceExclusive.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C00555B8 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfAlreadyWroteClr @ 0x1C005CB98 (TxfAlreadyWroteClr.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00D2224 (NtfsAddPagingIoToFcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C0140480 (NtfsUpdateStandardInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0154220 (NtfsCreateScb.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C015D9DC (NtfsIsSparseStreamRemaining.c)
 *     TxfDereferenceTxfScb @ 0x1C016F43C (TxfDereferenceTxfScb.c)
 *     TxfCreateTxfScb @ 0x1C0178178 (TxfCreateTxfScb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C017ED20 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFlushFcb @ 0x1C0210464 (NtfsFlushFcb.c)
 *     NtfsFixupQuota @ 0x1C0237928 (NtfsFixupQuota.c)
 *     TxfMoveAttrInternal @ 0x1C0259F6C (TxfMoveAttrInternal.c)
 *     TxfPrepareToMoveAttribute @ 0x1C025B0B0 (TxfPrepareToMoveAttribute.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C025B908 (TxfRaiseBoundsCheckFailure.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C025DC94 (TxfWriteMoveAttrLogRecord.c)
 *     TxfOpenFileCheckId @ 0x1C0261144 (TxfOpenFileCheckId.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C026DD60 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C02749E4 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C0277394 (TxfShouldProcessRedoCancelBasedOnLsn.c)
 */

void __fastcall TxfUndoMoveAttr(__int64 a1, const CLFS_LSN *a2, __int64 a3, CLFS_LSN *a4, CLFS_LSN *a5, int a6)
{
  const CLFS_LSN *v7; // r15
  __int64 v9; // r14
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // r12
  __int64 v13; // rsi
  __int64 v14; // r15
  BOOLEAN v15; // al
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  unsigned __int64 v18; // rax
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // r8
  BOOLEAN v22; // al
  unsigned __int64 v23; // rax
  __int64 v24; // rdx
  unsigned __int64 v25; // rax
  __int64 v26; // rdx
  int v27; // eax
  __int64 v28; // rax
  CLFS_LSN v29; // rbx
  __int64 v30; // rbx
  BOOLEAN v31; // r15
  unsigned int i; // eax
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // r9
  const CLFS_LSN *v36; // rcx
  CLFS_LSN *v37; // rbx
  char ShouldProcessRedoCancelBasedOnLsn; // al
  CLFS_LSN v39; // rax
  char v40; // al
  unsigned int j; // eax
  __int64 v42; // rcx
  unsigned int k; // eax
  __int64 v44; // rcx
  __int64 v45; // rcx
  int v46; // ecx
  unsigned __int64 v47; // rax
  __int64 v48; // rdx
  unsigned __int64 v49; // rax
  __int64 v50; // rdx
  int v51; // eax
  unsigned int v52; // ebx
  char v53; // dl
  unsigned int m; // eax
  __int64 v55; // rcx
  unsigned int n; // eax
  __int64 v57; // rcx
  PSLIST_ENTRY Scb; // rax
  PSLIST_ENTRY v59; // rbx
  _SLIST_ENTRY *Next; // rax
  PSLIST_ENTRY v61; // r15
  __int64 v62; // rcx
  __int64 v63; // r9
  __int64 v64; // r8
  __int64 *v65; // r12
  int *v66; // r15
  __int64 v67; // rcx
  __int64 v68; // rdx
  int v69; // eax
  BOOLEAN v70; // al
  __int64 v71; // r8
  __int64 v72; // r9
  BOOLEAN v73; // al
  __int64 v74; // r8
  __int64 v75; // r9
  __int64 v76; // rdx
  __int64 TxfScb; // rax
  __int64 v78; // rsi
  PSLIST_ENTRY v79; // rax
  __int64 *v80; // rdx
  int *v81; // r14
  int v82; // r8d
  __int64 v83; // rcx
  __int64 *v84; // r15
  signed __int64 v85; // r11
  bool v86; // zf
  signed __int64 v87; // r9
  int v88; // ecx
  __int64 v89; // r8
  __int64 ii; // rsi
  __int64 v91; // rax
  unsigned __int64 v92; // rax
  __int64 v93; // rdx
  unsigned __int64 v94; // rax
  __int64 v95; // rdx
  int v96; // eax
  PFILE_OBJECT v97; // rcx
  __int64 v98; // rax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-1D8h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-1D8h]
  char v101; // [rsp+70h] [rbp-188h]
  __int16 v102; // [rsp+71h] [rbp-187h] BYREF
  char v103; // [rsp+73h] [rbp-185h] BYREF
  char v104; // [rsp+74h] [rbp-184h]
  char v105; // [rsp+75h] [rbp-183h]
  BOOLEAN v106; // [rsp+76h] [rbp-182h]
  __int16 v107; // [rsp+77h] [rbp-181h]
  char v108; // [rsp+79h] [rbp-17Fh]
  PSLIST_ENTRY v109; // [rsp+80h] [rbp-178h]
  const CLFS_LSN *v110; // [rsp+88h] [rbp-170h]
  CLFS_LSN v111; // [rsp+90h] [rbp-168h] BYREF
  __int64 v112; // [rsp+98h] [rbp-160h]
  int v113; // [rsp+A0h] [rbp-158h]
  __int64 v114[2]; // [rsp+A8h] [rbp-150h] BYREF
  unsigned int v115; // [rsp+B8h] [rbp-140h]
  unsigned int v116; // [rsp+BCh] [rbp-13Ch]
  unsigned int v117; // [rsp+C0h] [rbp-138h]
  unsigned int v118; // [rsp+C4h] [rbp-134h]
  unsigned int v119; // [rsp+C8h] [rbp-130h]
  __int64 v120; // [rsp+D0h] [rbp-128h] BYREF
  __int64 v121; // [rsp+D8h] [rbp-120h]
  PFILE_OBJECT FileObject; // [rsp+E0h] [rbp-118h] BYREF
  CLFS_LSN *plsn2; // [rsp+E8h] [rbp-110h]
  CLFS_LSN *v124; // [rsp+F8h] [rbp-100h]
  __int64 v125; // [rsp+100h] [rbp-F8h] BYREF
  __int64 v126; // [rsp+108h] [rbp-F0h]
  CLFS_LSN v127; // [rsp+110h] [rbp-E8h]
  int v128; // [rsp+118h] [rbp-E0h]
  __int64 v129; // [rsp+120h] [rbp-D8h] BYREF
  _QWORD v130[3]; // [rsp+128h] [rbp-D0h] BYREF
  __int64 v131[12]; // [rsp+140h] [rbp-B8h] BYREF
  __int128 v132; // [rsp+1A0h] [rbp-58h] BYREF

  plsn2 = a4;
  v7 = a2;
  v110 = a2;
  v130[2] = a1;
  v124 = a5;
  v127 = a2[26];
  v130[1] = v127.ullOffset;
  v9 = 0LL;
  v112 = 0LL;
  v129 = 0LL;
  v130[0] = 0LL;
  v125 = 0LL;
  v120 = 0LL;
  memset(v131, 0, 0x58uLL);
  v101 = 0;
  *(_OWORD *)v114 = 0LL;
  FileObject = 0LL;
  v105 = 0;
  v107 = 0;
  v102 = 0;
  v111.ullOffset = 0LL;
  v108 = 0;
  v113 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
    TxfRaiseBoundsCheckFailure();
  v132 = 0LL;
  *(_QWORD *)&v132 = *(_QWORD *)(a3 + 80);
  TxfOpenFileCheckId(a1, (__int64)v7, a3, (__int64 *)&v132, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v129, &v125);
  v11 = TxfOpenFileCheckId(a1, (__int64)v7, a3, (__int64 *)(a3 + 88), 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, v130, &v120);
  v128 = v11;
  if ( v11 == -1072103368 )
    goto LABEL_283;
  v12 = v125;
  if ( v125 )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(v125 + 24) + 168LL);
    v121 = v13;
  }
  else
  {
    v13 = 0LL;
    v121 = 0LL;
  }
  v14 = v120;
  if ( v120 )
    v9 = *(_QWORD *)(*(_QWORD *)(v120 + 24) + 168LL);
  v112 = v9;
  v10 = 0LL;
  if ( !v125 )
    goto LABEL_51;
  if ( !v120 )
  {
    v15 = ClfsLsnLess((const CLFS_LSN *)(v13 + 232), plsn2);
    v10 = 0LL;
    if ( v15 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20141, "Status", v11);
      if ( v11 == -1073741801
        || (v16 = (unsigned int)(v11 + 1073741697), (unsigned int)v16 <= 0x22)
        && (v17 = 0x408000001LL, _bittest64(&v17, v16)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v11 == -1072037845
             || v11 == -1073741202
             || v11 == -1073741435
             || v11 == -1073741496
             || (v18 = (unsigned int)(v11 + 1073741667), (unsigned int)v18 <= 0x23)
             && (v19 = 0x800000041LL, _bittest64(&v19, v18))
             || (v10 = (unsigned int)(v11 + 1073741811), (unsigned int)v10 <= 0x15)
             && (v20 = 2097219, _bittest(&v20, v10))
             || v11 == -2147483626
             || v11 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_30;
      v21 = 3231406LL;
LABEL_29:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, v21);
LABEL_30:
      v7 = v110;
      goto LABEL_283;
    }
  }
  if ( !v12 )
  {
LABEL_51:
    if ( v14 )
    {
      v22 = ClfsLsnLess((const CLFS_LSN *)(v9 + 232), plsn2);
      v10 = 0LL;
      if ( v22 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20155, "Status", v11);
        if ( v11 == -1073741801
          || (v23 = (unsigned int)(v11 + 1073741697), (unsigned int)v23 <= 0x22)
          && (v24 = 0x408000001LL, _bittest64(&v24, v23)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v11 == -1072037845
               || v11 == -1073741202
               || v11 == -1073741435
               || v11 == -1073741496
               || (v25 = (unsigned int)(v11 + 1073741667), (unsigned int)v25 <= 0x23)
               && (v26 = 0x800000041LL, _bittest64(&v26, v25))
               || (v10 = (unsigned int)(v11 + 1073741811), (unsigned int)v10 <= 0x15)
               && (v27 = 2097219, _bittest(&v27, v10))
               || v11 == -2147483626
               || v11 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_30;
        v21 = 3231420LL;
        goto LABEL_29;
      }
    }
    if ( !v12 )
      goto LABEL_265;
  }
  if ( !v14 )
  {
LABEL_265:
    v7 = v110;
    if ( (v110[2].offset.idxRecord & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20172, "Status", v11);
      if ( v11 == -1073741801
        || (v92 = (unsigned int)(v11 + 1073741697), (unsigned int)v92 <= 0x22)
        && (v93 = 0x408000001LL, _bittest64(&v93, v92)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v11 == -1072037845
             || v11 == -1073741202
             || v11 == -1073741435
             || v11 == -1073741496
             || (v94 = (unsigned int)(v11 + 1073741667), (unsigned int)v94 <= 0x23)
             && (v95 = 0x800000041LL, _bittest64(&v95, v94))
             || (v10 = (unsigned int)(v11 + 1073741811), (unsigned int)v10 <= 0x15)
             && (v96 = 2097219, _bittest(&v96, v10))
             || v11 == -2147483626
             || v11 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3231437LL);
    }
    goto LABEL_283;
  }
  WORD1(v114[0]) = 2 * *(_WORD *)(a3 + 104);
  LOWORD(v114[0]) = WORD1(v114[0]);
  if ( WORD1(v114[0]) )
    v28 = a3 + *(unsigned __int16 *)(a3 + 106);
  else
    v28 = 0LL;
  v114[1] = v28;
  v29 = v127;
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(v127.ullOffset + 16), 0);
  v105 = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(v29.ullOffset + 16) + 4LL) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3231469LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3231469LL);
  }
  if ( *(_DWORD *)(a3 + 108) != 128 )
    goto LABEL_85;
  if ( !*(_QWORD *)(v9 + 112) )
  {
    NtfsAcquireExclusiveFcb(a1, v9, 0LL, 0);
    NtfsAddPagingIoToFcb(a1, v9, 0);
    NtfsReleaseFcbEx(a1, v9, 0);
  }
  v30 = 0LL;
  v31 = 0;
  v106 = 0;
  if ( *(_WORD *)v9 == 1794 )
  {
    v30 = v9;
  }
  else if ( *(_QWORD *)(v9 + 16) )
  {
    v30 = *(_QWORD *)(v9 + 168);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v30 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v30 + 96) + 2168LL)) )
    {
      if ( v31 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v30 + 112));
        v106 = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v30 + 96) + 9712LL), Executive, 0, 0, 0LL);
      goto LABEL_76;
    }
    if ( v31 )
      break;
LABEL_76:
    v31 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v30 + 112), 1u);
    v106 = v31;
    if ( !v31 )
      goto LABEL_84;
  }
  v115 = 0;
  for ( i = 0; ; ++i )
  {
    v115 = i;
    if ( i >= 2 )
      break;
    v33 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v33 || v33 == v9 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v9;
      break;
    }
  }
LABEL_84:
  v14 = v120;
LABEL_85:
  NtfsAcquireExclusiveFcb(a1, v9, 0LL, 0);
  if ( (v110[2].offset.idxRecord & 0x1000) != 0 )
  {
    HIBYTE(v107) = 1;
    v35 = *(_QWORD *)(v14 + 24);
    v7 = v110;
    TxfRebuildMoveAttrIsolationDuringRecovery(
      a1,
      (__int64)v110,
      *(_QWORD *)(v12 + 24),
      v35,
      (__int64)v114,
      &v102,
      &v103);
    goto LABEL_283;
  }
  if ( a6 )
  {
    v7 = v110;
    if ( !TxfAlreadyWroteClr(a1, v110, 15, 1) )
    {
      memset(v131, 0, 0x58uLL);
      v101 = 1;
      if ( *(_DWORD *)(a3 + 108) == 128 )
      {
        if ( !*(_QWORD *)(v13 + 112) )
        {
          NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
          NtfsAddPagingIoToFcb(a1, v13, 0);
          NtfsReleaseFcbEx(a1, v13, 0);
        }
        NtfsAcquirePagingResourceExclusive(0LL, v13, 1u);
        v116 = 0;
        for ( j = 0; ; ++j )
        {
          v116 = j;
          if ( j >= 2 )
            break;
          v42 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v42 || v42 == v13 )
          {
            *(_QWORD *)(a1 + 8LL * j + 40) = v13;
            break;
          }
        }
        LOBYTE(v102) = 1;
      }
      NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
      LOBYTE(v107) = 1;
      v103 = 1;
      v104 = NtfsLookupInFileRecord(
               a1,
               v13,
               (_DWORD *)(v13 + 8),
               *(_DWORD *)(a3 + 108),
               (PCUNICODE_STRING)v114,
               0LL,
               0,
               0LL,
               0,
               (__int64)v131);
      if ( !v104 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20373, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3231643LL);
        ExRaiseStatus(-1073741566);
      }
      TxfWriteMoveAttrLogRecord(a1, (LONGLONG)v7, 0LL, 0LL, 0LL, a3);
    }
    v39 = v7[37];
LABEL_111:
    v111 = v39;
    v40 = 1;
    HIBYTE(v102) = 1;
  }
  else
  {
    v36 = (const CLFS_LSN *)(v13 + 232);
    v37 = v124;
    if ( v124 )
    {
      ShouldProcessRedoCancelBasedOnLsn = TxfShouldProcessRedoCancelBasedOnLsn(
                                            (__int64)v36,
                                            v34,
                                            (const CLFS_LSN *)(v13 + 232),
                                            plsn2,
                                            v124);
    }
    else
    {
      v37 = plsn2;
      ShouldProcessRedoCancelBasedOnLsn = ClfsLsnLess(v36, plsn2);
    }
    v7 = v110;
    if ( ShouldProcessRedoCancelBasedOnLsn )
    {
      v39 = *v37;
      goto LABEL_111;
    }
    v40 = HIBYTE(v102);
  }
  if ( !v40 )
    goto LABEL_283;
  if ( !(_BYTE)v107 )
  {
    if ( *(_DWORD *)(a3 + 108) == 128 )
    {
      if ( !*(_QWORD *)(v13 + 112) )
      {
        NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
        NtfsAddPagingIoToFcb(a1, v13, 0);
        NtfsReleaseFcbEx(a1, v13, 0);
      }
      NtfsAcquirePagingResourceExclusive(0LL, v13, 1u);
      v117 = 0;
      for ( k = 0; ; ++k )
      {
        v117 = k;
        if ( k >= 2 )
          break;
        v44 = *(_QWORD *)(a1 + 8LL * k + 40);
        if ( !v44 || v44 == v13 )
        {
          *(_QWORD *)(a1 + 8LL * k + 40) = v13;
          break;
        }
      }
      LOBYTE(v102) = 1;
    }
    NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
    v103 = 1;
  }
  v45 = *(unsigned int *)(a3 + 108);
  if ( *(_DWORD *)(a3 + 108) != 128 )
  {
    if ( *(_DWORD *)(a3 + 108) != 192 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21005, "Status", v45);
      v46 = *(_DWORD *)(a3 + 108);
      if ( v46 == -1073741801
        || (v47 = (unsigned int)(v46 + 1073741697), (unsigned int)v47 <= 0x22)
        && (v48 = 0x408000001LL, _bittest64(&v48, v47)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v46 == -1072037845
             || v46 == -1073741202
             || v46 == -1073741435
             || v46 == -1073741496
             || (v49 = (unsigned int)(v46 + 1073741667), (unsigned int)v49 <= 0x23)
             && (v50 = 0x800000041LL, _bittest64(&v50, v49))
             || (unsigned int)(v46 + 1073741811) <= 0x15 && (v51 = 2097219, _bittest(&v51, v46 + 1073741811))
             || v46 == -2147483626
             || v46 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863920LL, 3232270LL);
      ExRaiseStatus(-1072103376);
    }
    if ( v101 )
    {
      NtfsCleanupAttributeContext(v45, v131);
      v101 = 0;
    }
    TxfRedoUndoMoveReparsePoint((_DWORD *)a1, (__int64)v7, v13, v9, v111.ullOffset);
    goto LABEL_283;
  }
  v52 = 128;
  if ( v101 )
  {
    NtfsCleanupAttributeContext(v45, v131);
    v52 = *(_DWORD *)(a3 + 108);
  }
  memset(v131, 0, 0x58uLL);
  v101 = 1;
  v53 = NtfsLookupInFileRecord(a1, v13, (_DWORD *)(v13 + 8), v52, (PCUNICODE_STRING)v114, 0LL, 0, 0LL, 0, (__int64)v131);
  v104 = v53;
  if ( v53 && !LOWORD(v114[0]) )
  {
    if ( *(_BYTE *)(v131[0] + 8) )
    {
      LOBYTE(v10) = *(_QWORD *)(v131[0] + 40) != 0LL ? v53 : 0;
      v53 = v10;
      v104 = v10;
    }
    else if ( !*(_DWORD *)(v131[0] + 16) )
    {
      v53 = 0;
      v104 = 0;
    }
  }
  if ( !v53 )
    goto LABEL_283;
  NtfsReleaseFcbEx(a1, v13, 0);
  v103 = 0;
  if ( (_BYTE)v102 )
  {
    if ( a1 )
    {
      v118 = 0;
      for ( m = 0; ; ++m )
      {
        v118 = m;
        if ( m >= 2 )
          break;
        if ( *(_QWORD *)(a1 + 8LL * m + 40) == v13 )
          *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
      }
    }
    v55 = v13;
    if ( *(_WORD *)v13 != 1794 )
      v55 = *(_QWORD *)(v13 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v55 + 112));
    LOBYTE(v102) = 0;
  }
  NtfsFlushFcb(a1, v9, 0);
  if ( *(_QWORD *)(v13 + 112) )
  {
    NtfsAcquirePagingResourceExclusive(0LL, v13, 1u);
    v119 = 0;
    for ( n = 0; ; ++n )
    {
      v119 = n;
      if ( n >= 2 )
        break;
      v57 = *(_QWORD *)(a1 + 8LL * n + 40);
      if ( !v57 || v57 == v13 )
      {
        *(_QWORD *)(a1 + 8LL * n + 40) = v13;
        break;
      }
    }
    LOBYTE(v102) = 1;
  }
  NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
  v103 = 1;
  Scb = NtfsCreateScb(a1, v9, *(_DWORD *)(a3 + 108), (const void **)v114, 1, 0LL, 0LL);
  v59 = Scb;
  v109 = Scb;
  if ( Scb )
  {
    Next = Scb[32].Next;
    if ( Next )
      *((_DWORD *)&Next[1].Next + 2) = *((_DWORD *)&Next[1].Next + 2);
  }
  v61 = NtfsCreateScb(a1, v13, *(_DWORD *)(a3 + 108), (const void **)v114, 0, 0LL, 0LL);
  v124 = (CLFS_LSN *)v61;
  NtfsCleanupAttributeContext(v62, v131);
  memset(v131, 0, 0x58uLL);
  v101 = 1;
  if ( !NtfsLookupInFileRecord(
          a1,
          *((_QWORD *)&v61[10].Next + 1),
          (_DWORD *)(*((_QWORD *)&v61[10].Next + 1) + 8LL),
          (unsigned int)v61[15].Next,
          (PCUNICODE_STRING)(&v61[15].Next + 1),
          0LL,
          0,
          0LL,
          0,
          (__int64)v131)
    && ((__int64)v61[31].Next & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2u,
      3231879,
      v63,
      (int *)(*((_QWORD *)&v61[10].Next + 1) + 8LL),
      *((_QWORD *)&v61[10].Next + 1),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900315087LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3231879LL);
    NtfsRaiseStatusInternal(
      a1,
      -1073741566,
      *((_QWORD *)&v61[10].Next + 1) + 8,
      *((_QWORD *)&v61[10].Next + 1),
      3231879LL);
  }
  TxfPrepareToMoveAttribute(a1, v13, v9, v131, 0);
  TxfMoveAttrInternal(a1, v13, v64, v9, v131, 0, &FileObject);
  v65 = (__int64 *)(v9 + 96);
  if ( (*(_DWORD *)(*(_QWORD *)(v9 + 96) + 4512LL) & 0x10) != 0 )
    NtfsFixupQuota(a1, v9);
  if ( (*(_DWORD *)(*(_QWORD *)(v13 + 96) + 4512LL) & 0x10) != 0 )
    NtfsFixupQuota(a1, v13);
  if ( !v59 )
  {
    v59 = NtfsCreateScb(a1, v9, *(_DWORD *)(a3 + 108), (const void **)v114, 1, 0LL, 0LL);
    v109 = v59;
  }
  v66 = (int *)(v9 + 176);
  v67 = *(unsigned int *)(v9 + 176);
  v113 = *(_DWORD *)(v9 + 176);
  v108 = 1;
  v68 = v9;
  if ( !LOWORD(v114[0]) )
  {
    if ( *((_BYTE *)&v59[27].Next + 12) )
      LODWORD(v67) = v67 | 0x800;
    else
      LODWORD(v67) = v67 & 0xFFFFF7FF;
    *(_DWORD *)(v9 + 176) = v67;
    *(_DWORD *)(v9 + 184) |= 4u;
    v9 = v112;
    v59 = v109;
    v13 = v121;
  }
  v69 = *(_DWORD *)(v68 + 176);
  if ( *((__int16 *)&v59[27].Next + 6) < 0 )
  {
    *v66 = v69 | 0x200;
    goto LABEL_200;
  }
  if ( (v69 & 0x200) != 0 )
  {
    NtfsCleanupAttributeContext(v67, v131);
    v101 = 0;
    if ( !NtfsIsSparseStreamRemaining(a1, v9) )
    {
      *v66 &= ~0x200u;
LABEL_200:
      *(_DWORD *)(v112 + 184) |= 4u;
      v13 = v121;
      v59 = v109;
      v9 = v112;
    }
  }
  if ( *v66 != v113 )
    NtfsUpdateStandardInformation(a1, v9, 0LL);
  if ( ClfsLsnLess((const CLFS_LSN *)(v9 + 232), &v111) )
  {
    v70 = ClfsLsnLess((const CLFS_LSN *)(v9 + 232), &v111);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      v9,
      v71,
      v72,
      (__int64)Timeout,
      0,
      (*(_DWORD *)(v9 + 4) & 0x100000) == 0,
      (__int64 *)&v111,
      (__int64 *)((unsigned __int64)&v111 & -(__int64)(v70 != 0)),
      0LL,
      0LL,
      0LL,
      0LL);
    v73 = ClfsLsnLess((const CLFS_LSN *)(v13 + 232), &v111);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      v13,
      v74,
      v75,
      (__int64)Timeouta,
      0,
      (*(_DWORD *)(v13 + 4) & 0x100000) == 0,
      (__int64 *)&v111,
      (__int64 *)((unsigned __int64)&v111 & -(__int64)(v73 != 0)),
      0LL,
      0LL,
      0LL,
      0LL);
  }
  NtfsCheckpointCurrentTransaction(a1);
  v76 = *(_QWORD *)(v9 + 320);
  if ( !v76 )
    goto LABEL_261;
  v126 = 0LL;
  TxfScb = TxfCreateTxfScb(*v65, v76, *(_DWORD *)(a3 + 108), (const UNICODE_STRING *)v114, 1, 1);
  v78 = TxfScb;
  v126 = TxfScb;
  if ( !TxfScb )
  {
    v78 = (__int64)v59[32].Next;
    v126 = v78;
    goto LABEL_251;
  }
  v79 = NtfsCreateScb(a1, v9, *(_DWORD *)(a3 + 108), (const void **)v114, 1, TxfScb, 0LL);
  if ( !v79 )
    goto LABEL_247;
  if ( v79 == v59 )
    goto LABEL_246;
  v80 = (__int64 *)&v59[28];
  v59[28].Next = 0LL;
  *((_QWORD *)&v59[1].Next + 1) = 0LL;
  v81 = (int *)(&v59[11].Next + 1);
  v82 = *((_DWORD *)&v59[11].Next + 2);
  if ( (v82 & 0x20000) != 0 && (__int64)v59[2].Next < 0 )
  {
    v83 = 0LL;
    if ( *v80 <= 0 )
      v83 = *v80;
    v84 = (__int64 *)(&v59[2].Next + 1);
    if ( v83 > *((_QWORD *)&v59[2].Next + 1) )
    {
      if ( (v82 & 0x200) != 0 )
      {
        v82 = *v81;
        v59 = v109;
      }
      if ( (v82 & 0x20000) != 0 )
      {
        v85 = *v80;
        if ( *v80 < v83 )
        {
          v86 = (v82 & 0x200) == 0;
LABEL_228:
          if ( !v86 )
            v59 = v109;
          goto LABEL_230;
        }
        if ( *v84 > v83 )
        {
          if ( !v59[17].Next[1].Next || v83 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v82 & 0x200) != 0 )
            {
              v86 = v85 == v83;
              goto LABEL_228;
            }
LABEL_230:
            *v80 = v83;
          }
          else
          {
            v87 = (v83 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v87 < v85 )
            {
              if ( (v82 & 0x200) != 0 )
                v59 = v109;
              *v80 = v87;
            }
          }
        }
      }
      *v84 = v83;
    }
  }
  v59[2].Next = 0LL;
  v88 = *v81;
  if ( (*v81 & 0x200) != 0 )
  {
    v88 = *v81;
    v59 = v109;
  }
  if ( (v88 & 0x20000) == 0 )
    goto LABEL_245;
  v89 = *v80;
  if ( *v80 < 0 )
  {
LABEL_239:
    if ( (v88 & 0x200) != 0 )
      v59 = v109;
LABEL_241:
    *v80 = 0LL;
    goto LABEL_245;
  }
  if ( *((__int64 *)&v59[2].Next + 1) <= 0 )
    goto LABEL_245;
  if ( !v59[17].Next[1].Next )
  {
    if ( (v88 & 0x200) != 0 && v89 )
      v59 = v109;
    goto LABEL_241;
  }
  if ( v89 > 0 )
    goto LABEL_239;
LABEL_245:
  *((_QWORD *)&v59[2].Next + 1) = 0LL;
  LODWORD(v59[15].Next) = 0;
  LODWORD(v59[31].Next) |= 0x40u;
LABEL_246:
  v59 = v79;
  v109 = v79;
  LODWORD(v79[15].Next) = 128;
  LODWORD(v79[31].Next) &= ~0x200000u;
  *(_DWORD *)(v78 + 24) &= 0xFFFFFFF9;
LABEL_247:
  TxfDereferenceTxfScb((_QWORD *)v78, 0);
  if ( (*(_DWORD *)(&v59[11].Next + 1) & 0x1008022F) != 0 )
    _InterlockedAnd((volatile signed __int32 *)&v59[11].Next + 2, 0xEFF7FDD0);
  v59 = v109;
  LODWORD(v109[31].Next) &= 0xFFFEFFBF;
  NtfsUpdateScbFromAttribute(a1, (__int64)v59, 0LL);
LABEL_251:
  if ( v78 )
  {
    for ( ii = *(_QWORD *)(v78 + 56); ii && (*(_DWORD *)(ii + 8) & 1) == 0; ii = *(_QWORD *)(ii + 32) )
    {
      if ( *(_QWORD *)(ii + 120) && *(CLFS_LSN **)(ii + 112) == v124 )
      {
        TxfDetachBackupAttributeFromTxfVscb((_QWORD *)ii);
        v91 = *(_QWORD *)(ii + 40);
        while ( v91 )
        {
          _InterlockedOr((volatile signed __int32 *)(v91 + 8), 0x800u);
          v91 = *(_QWORD *)(v91 + 40);
          v59 = v109;
        }
      }
    }
  }
LABEL_261:
  if ( v59 )
  {
    v10 = (__int64)v59[32].Next;
    if ( v10 )
    {
      *(_QWORD *)(v10 + 96) = *((_QWORD *)&v59[2].Next + 1);
      *((_QWORD *)&v59[32].Next[6].Next + 1) = v59[2].Next;
      v10 = (__int64)v59[32].Next;
      *(_DWORD *)(v10 + 24) = *(_DWORD *)(v10 + 24);
    }
  }
  v7 = v110;
LABEL_283:
  if ( v105 )
    NtfsReleaseVcb(a1, *(_QWORD *)(v127.ullOffset + 16));
  if ( v101 )
    NtfsCleanupAttributeContext(v10, v131);
  if ( FileObject )
  {
    if ( *((_QWORD *)FileObject + 6) )
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    v97 = FileObject;
    v98 = *((_QWORD *)FileObject + 3);
    if ( v98 && (*(_DWORD *)(v98 + 184) & 0x4000) == 0 )
    {
      *((_DWORD *)FileObject + 22) = 0;
      *((_QWORD *)v97 + 12) = 0LL;
    }
    ObfDereferenceObject(FileObject);
  }
  if ( (v7[2].offset.idxRecord & 0x1000) != 0 && !HIBYTE(v107) )
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21069, "Status", -1073741823);
}
